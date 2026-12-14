add_executable(test_bubble_basic test_bubble_basic.cpp)
target_link_libraries(test_bubble_basic PRIVATE gtest sort)

add_executable(test_bubble_flag test_bubble_flag.cpp)
target_link_libraries(test_bubble_flag PRIVATE gtest sort)

add_executable(test_bubble_optimized test_bubble_optimized.cpp)
target_link_libraries(test_bubble_optimized PRIVATE gtest sort)

add_executable(test_cocktail test_cocktail.cpp)
target_link_libraries(test_cocktail PRIVATE gtest sort)

add_executable(test_cocktail_advanced test_cocktail_advanced.cpp)
target_link_libraries(test_cocktail_advanced PRIVATE gtest sort)

add_executable(test_parity test_parity.cpp)
target_link_libraries(test_parity PRIVATE gtest sort)

add_executable(test_comb_gapped test_comb_gapped.cpp)
target_link_libraries(test_comb_gapped PRIVATE gtest sort)

add_executable(test_selection_min test_selection_min.cpp)
target_link_libraries(test_selection_min PRIVATE gtest sort)

add_executable(test_insertion_basic test_insertion_basic.cpp)
target_link_libraries(test_insertion_basic PRIVATE gtest sort)

add_executable(test_insertion_binary test_insertion_binary.cpp)
target_link_libraries(test_insertion_binary PRIVATE gtest sort)

add_executable(test_shell_gapped test_shell_gapped.cpp)
target_link_libraries(test_shell_gapped PRIVATE gtest sort)

add_test(test_bubble_basic test_bubble_basic)
add_test(test_bubble_flag test_bubble_flag)
add_test(test_bubble_optimized test_bubble_optimized)
add_test(test_cocktail test_cocktail)
add_test(test_cocktail_advanced test_cocktail_advanced)
add_test(test_parity test_parity)
add_test(test_comb_gapped test_comb_gapped)
add_test(test_selection_min test_selection_min)
add_test(test_insertion_basic test_insertion_basic)
add_test(test_insertion_binary test_insertion_binary)
add_test(test_shell_gapped test_shell_gapped)
add_executable(test_quick_median test_quick_median.cpp)
target_link_libraries(test_quick_median PRIVATE gtest sort)

add_executable(test_merge test_merge.cpp)
target_link_libraries(test_merge PRIVATE gtest sort)

add_executable(test_heap test_heap.cpp)
target_link_libraries(test_heap PRIVATE gtest sort)

add_executable(test_introsort test_introsort.cpp)
target_link_libraries(test_introsort PRIVATE gtest sort)

add_executable(test_msd test_msd.cpp)
target_link_libraries(test_msd PRIVATE gtest sort)

add_executable(test_lsd test_lsd.cpp)
target_link_libraries(test_lsd PRIVATE gtest sort)

add_test(test_quick_median test_quick_median)
add_test(test_merge test_merge)
add_test(test_heap test_heap)
add_test(test_introsort test_introsort)
add_test(test_msd test_msd)
add_test(test_lsd test_lsd)