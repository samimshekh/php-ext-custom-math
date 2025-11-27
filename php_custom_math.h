#ifndef PHP_CUSTOM_MATH_H
#define PHP_CUSTOM_MATH_H

#define PHP_CUSTOM_MATH_EXTNAME "custom_math"
#define PHP_CUSTOM_MATH_VERSION "1.0"

ZEND_BEGIN_ARG_INFO_EX(arginfo_custom_random_bytes, 0, 0, 1)
    ZEND_ARG_INFO(0, length)
ZEND_END_ARG_INFO()

// -------------------------
// ARGINFO
// -------------------------
ZEND_BEGIN_ARG_INFO_EX(arginfo_cm_factorial, 0, 0, 1)
    ZEND_ARG_INFO(0, n)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_cm_fibonacci, 0, 0, 1)
    ZEND_ARG_INFO(0, n)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_cm_gcd, 0, 0, 2)
    ZEND_ARG_INFO(0, a)
    ZEND_ARG_INFO(0, b)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_cm_lcm, 0, 0, 2)
    ZEND_ARG_INFO(0, a)
    ZEND_ARG_INFO(0, b)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_cm_power, 0, 0, 2)
    ZEND_ARG_INFO(0, base)
    ZEND_ARG_INFO(0, exp)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_cm_sqrt_custom, 0, 0, 1)
    ZEND_ARG_INFO(0, n)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_cm_log_custom, 0, 0, 1)
    ZEND_ARG_INFO(0, n)
ZEND_END_ARG_INFO()

PHP_FUNCTION(cm_factorial);
PHP_FUNCTION(cm_fibonacci);
PHP_FUNCTION(cm_gcd);
PHP_FUNCTION(cm_lcm);
PHP_FUNCTION(cm_power);
PHP_FUNCTION(cm_sqrt_custom);
PHP_FUNCTION(cm_log_custom);
PHP_FUNCTION(custom_random_bytes);

extern zend_module_entry custom_math_module_entry;
#define phpext_custom_math_ptr &custom_math_module_entry

#endif /* PHP_CUSTOM_math_H */
