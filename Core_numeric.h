//
// Created by rodri on 13/04/2026.
//

#ifndef TAREA2_CORE_NUMERIC_H
#define TAREA2_CORE_NUMERIC_H


#include <concepts>
#include <iterator>
#include <type_traits>
#include <algorithm>

namespace core_numeric {

    template <typename C>
    concept Iterable = requires (C c) {
        std::begin(c);
        std::end(c);
    };

    template <typename T>
    concept Addable = requires (T a, T b) {
        { a + b } -> std::same_as<T>;
    };

    template <typename T>
    concept Divisible = requires (T a, std::size_t n) {
        { a / n } -> std::same_as<T>;
    };

    template <typename T>
    concept Comparable = requires(T a, T b) {
        { a < b } -> std::convertible_to<bool>;
        { a > b } -> std::convertible_to<bool>;
    };

    template <Iterable C>
    requires Addable<typename C::value_type>
    auto sum(const C& container) {
        using T = typename C::value_type;
        T result{};
        for (const auto& value : container) {
            result = result + value;
        }
        return result;
    }

    template <Iterable C>
    requires Addable<typename C::value_type> && Divisible<typename C::value_type>
    auto mean(const C& container) {
        using T = typename C::value_type;
        if constexpr (std::is_integral_v<T>) {
            return sum(container) / size(container);
        } else {
            return sum(container) / size(container);
        }
    }

    template <Iterable C>
    requires Addable<typename C::value_type> && Divisible<typename C::value_type>
    auto variance(const C& container) {
        auto m = mean(container);
        using T = typename C::value_type;
        T var{};
        for (const auto& val : container) {
            var = var + ((val - m) * (val - m));
        }
        return var / size(container);
    }

    template <Iterable C>
    requires Comparable<typename C::value_type>
    auto max(const C& container) {
        auto it = begin(container);
        auto max_val = *it;
        for (++it; it != end(container); ++it) {
            if (max_val < *it) {
                max_val = *it;
            }
        }
        return max_val;
    }

    template <Iterable C, typename Func>
    auto transform_reduce(const C& container, Func f) {
        using ResultType = std::invoke_result_t<Func, typename C::value_type>;
        ResultType result{};
        for (const auto& value : container) {
            result = result + f(value);
        }
        return result;
    }

    template <typename... Args>
    requires (Addable<Args> && ...)
    auto sum_variadic(Args... args) {
        return (... + args);
    }

    template <typename... Args>
    requires (Addable<Args> && ...) && (Divisible<Args> && ...)
    auto mean_variadic(Args... args) {
        return sum_variadic(args...) / sizeof...(args);
    }

    template <typename... Args>
    requires (Comparable<Args> && ...)
    auto max_variadic(Args... args) {
        auto max_val = [](auto first, auto... rest) {
            auto current_max = first;
            ((current_max = current_max < rest ? rest : current_max), ...);
            return current_max;
        };
        return max_val(args...);
    }

    template <typename... Args>
    requires (Addable<Args> && ...) && (Divisible<Args> && ...)
    auto variance_variadic(Args... args) {
        auto m = mean_variadic(args...);
        return (... + ((args - m) * (args - m))) / sizeof...(args);
    }
}



#endif //TAREA2_CORE_NUMERIC_H