# C-Programming

C 언어를 처음부터 공부하며 푼 문제와 과제를 주제별로 정리한 저장소예요.
기초 문법부터 포인터, 구조체, 파일 입출력, 재귀, 동적 메모리와 연결 리스트까지 순서대로 담았어요.

## 목차

- [01_basics](01_basics/) 기초 문법
- [02_functions_pointers](02_functions_pointers/) 함수와 포인터
- [03_arrays](03_arrays/) 배열
- [04_strings](04_strings/) 문자열
- [05_structs](05_structs/) 구조체
- [06_file_io](06_file_io/) 파일 입출력
- [07_recursion](07_recursion/) 재귀
- [08_dynamic_memory_linked_list](08_dynamic_memory_linked_list/) 동적 메모리와 연결 리스트
- [09_random_games](09_random_games/) 난수와 게임

## 01_basics · 기초 문법

| 파일 | 내용 |
|---|---|
| [`00_hello_world.c`](01_basics/00_hello_world.c) | Hello, World 출력 |
| [`01_print_introduction.c`](01_basics/01_print_introduction.c) | printf로 자기소개 출력 |
| [`02_variable_age.c`](01_basics/02_variable_age.c) | 변수와 연산 (10년 뒤 나이) |
| [`03_input_pass_or_fail.c`](01_basics/03_input_pass_or_fail.c) | scanf 입력과 if로 합격·불합격 판정 |
| [`04_logical_largest_of_three.c`](01_basics/04_logical_largest_of_three.c) | 논리 연산(&&)으로 세 수 중 가장 큰 수 |
| [`05_logical_double_relation.c`](01_basics/05_logical_double_relation.c) | 논리 연산(||)으로 두 배 관계 확인 |
| [`06_while_sum_1_to_n.c`](01_basics/06_while_sum_1_to_n.c) | while로 1부터 N까지 합 |
| [`07_while_sum_even_until_zero.c`](01_basics/07_while_sum_even_until_zero.c) | 0이 나올 때까지 짝수만 더하기 |
| [`08_while_infinite_menu.c`](01_basics/08_while_infinite_menu.c) | 무한 반복과 switch로 메뉴 만들기 |
| [`09_for_count.c`](01_basics/09_for_count.c) | for 반복 기초 |
| [`10_nested_loop_triangle.c`](01_basics/10_nested_loop_triangle.c) | 이중 반복으로 별 삼각형 |
| [`11_nested_loop_inverted_triangle.c`](01_basics/11_nested_loop_inverted_triangle.c) | 이중 반복으로 뒤집힌 별 삼각형 |

## 02_functions_pointers · 함수와 포인터

| 파일 | 내용 |
|---|---|
| [`arithmetic_by_pointer.c`](02_functions_pointers/arithmetic_by_pointer.c) | 합·몫·나머지·곱을 포인터로 계산 |
| [`coin_change.c`](02_functions_pointers/coin_change.c) | 달러를 동전 개수로 바꾸기 (포인터로 여러 값 반환) |
| [`cups_to_gallons.c`](02_functions_pointers/cups_to_gallons.c) | 컵을 갤런·쿼트·파인트로 바꾸기 |
| [`min_max_by_pointer.c`](02_functions_pointers/min_max_by_pointer.c) | 두 수의 큰 값·작은 값을 포인터로 돌려주기 |
| [`time_to_seconds_pointer.c`](02_functions_pointers/time_to_seconds_pointer.c) | 시·분·초를 초로 (포인터) |
| [`time_to_seconds_return.c`](02_functions_pointers/time_to_seconds_return.c) | 시·분·초를 초로 (반환값) |
| [`total_pay.c`](02_functions_pointers/total_pay.c) | 기본급과 초과수당으로 총급여 계산 |

## 03_arrays · 배열

| 파일 | 내용 |
|---|---|
| [`array_sum_max_min.c`](03_arrays/array_sum_max_min.c) | 배열의 합·최댓값·최솟값 |
| [`find_max.c`](03_arrays/find_max.c) | 입력한 수들 중 최댓값 |
| [`mile_to_km_array.c`](03_arrays/mile_to_km_array.c) | 마일을 킬로미터로 바꿔 배열에 담기 |
| [`mile_to_km_print.c`](03_arrays/mile_to_km_print.c) | 마일을 킬로미터로 바꿔 출력 |
| [`oldest_youngest_scores.c`](03_arrays/oldest_youngest_scores.c) | 나이·점수 배열에서 최고·최저와 짝 데이터 찾기 |
| [`price_times_quantity.c`](03_arrays/price_times_quantity.c) | 두 배열을 곱해 금액 배열 만들기 |
| [`print_rates.c`](03_arrays/print_rates.c) | 배열을 함수로 넘겨 출력 |

## 04_strings · 문자열

| 파일 | 내용 |
|---|---|
| [`string_search.c`](04_strings/string_search.c) | 문자열 검색 (정확히 일치·패턴) |
| [`substring_count.c`](04_strings/substring_count.c) | 문자열 안에서 부분 문자열 개수 세기 |
| [`wildcard_match_star.c`](04_strings/wildcard_match_star.c) | 와일드카드(*) 검색 |
| [`wildcard_match_star_and_hash.c`](04_strings/wildcard_match_star_and_hash.c) | 와일드카드(*, #) 검색 |
| [`wildcard_match_star_v2.c`](04_strings/wildcard_match_star_v2.c) | 와일드카드(*) 검색 개선판 |
| [`word_count.c`](04_strings/word_count.c) | 문장의 단어 수 세기 |

## 05_structs · 구조체

| 파일 | 내용 |
|---|---|
| [`car_mpg.c`](05_structs/car_mpg.c) | 자동차 구조체로 연비 계산 |
| [`car_mpg_average.c`](05_structs/car_mpg_average.c) | 자동차별 연비와 평균 |
| [`date_compare_recent.c`](05_structs/date_compare_recent.c) | 날짜 비교로 더 최근 날짜 찾기 |
| [`date_struct.c`](05_structs/date_struct.c) | 날짜 구조체 입력·출력 |
| [`nested_employee_car.c`](05_structs/nested_employee_car.c) | 중첩 구조체 (직원과 자동차) |
| [`nested_employee_salary.c`](05_structs/nested_employee_salary.c) | 중첩 구조체 (직원과 급여) |
| [`nested_student_score.c`](05_structs/nested_student_score.c) | 중첩 구조체 (학생과 성적) |
| [`person_index_search.c`](05_structs/person_index_search.c) | 인덱스 구조체로 이름 검색 |
| [`stock_earnings.c`](05_structs/stock_earnings.c) | 주식 구조체 배열과 주당순이익 |
| [`struct_pass_by_pointer.c`](05_structs/struct_pass_by_pointer.c) | 구조체를 포인터로 넘기기 |
| [`struct_pass_by_value.c`](05_structs/struct_pass_by_value.c) | 구조체를 값으로 넘기기 |
| [`student_bonus_score.c`](05_structs/student_bonus_score.c) | 구조체 배열로 60점 미만 가산점 |

## 06_file_io · 파일 입출력

| 파일 | 내용 |
|---|---|
| [`car_records_file.c`](06_file_io/car_records_file.c) | 자동차 기록을 파일로 저장 |
| [`copy_file_and_print.c`](06_file_io/copy_file_and_print.c) | 파일 복사하며 화면 출력 |
| [`copy_file_fgetc.c`](06_file_io/copy_file_fgetc.c) | fgetc·fputc로 파일 복사 |
| [`copy_named_file.c`](06_file_io/copy_named_file.c) | 입력받은 이름의 파일 복사 |
| [`group_people_by_hobby.c`](06_file_io/group_people_by_hobby.c) | 취미별로 사람 묶기 |
| [`group_sums_from_file.c`](06_file_io/group_sums_from_file.c) | 그룹별 합계 읽기 |
| [`product_inventory_report.c`](06_file_io/product_inventory_report.c) | 상품 재고 파일로 보고서 만들기 |
| [`read_lines_fgets.c`](06_file_io/read_lines_fgets.c) | fgets로 한 줄씩 읽기 |
| [`split_person_records.c`](06_file_io/split_person_records.c) | 개인 정보를 이름·나이 / 이름·취미 파일로 나누기 |
| [`split_students_by_grade.c`](06_file_io/split_students_by_grade.c) | 학생을 성적별 파일로 나누기 |
| [`student_scores_report.c`](06_file_io/student_scores_report.c) | 학생 점수 파일로 보고서 만들기 |
| [`sum_numbers_from_file.c`](06_file_io/sum_numbers_from_file.c) | 파일의 수를 읽어 합 쓰기 |
| [`text_statistics_uppercase.c`](06_file_io/text_statistics_uppercase.c) | 대문자 변환과 줄·단어·글자 통계 |
| [`vote_percentages_sampling.c`](06_file_io/vote_percentages_sampling.c) | 투표 비율과 표본 추출 비교 |
| [`write_and_read_struct_file.c`](06_file_io/write_and_read_struct_file.c) | 구조체를 파일에 쓰고 다시 읽기 |
| [`write_price_file.c`](06_file_io/write_price_file.c) | 파일에 표 형식으로 쓰기 |
| [`write_struct_to_file.c`](06_file_io/write_struct_to_file.c) | 구조체를 파일에 쓰기 |

## 07_recursion · 재귀

| 파일 | 내용 |
|---|---|
| [`array_sum_recursive.c`](07_recursion/array_sum_recursive.c) | 배열의 합 (재귀) |
| [`factorial_iterative.c`](07_recursion/factorial_iterative.c) | 팩토리얼 (반복문, 비교용) |
| [`factorial_recursive.c`](07_recursion/factorial_recursive.c) | 팩토리얼 (재귀) |
| [`fibonacci_recursive.c`](07_recursion/fibonacci_recursive.c) | 피보나치 수열 (재귀) |
| [`power_recursive.c`](07_recursion/power_recursive.c) | 거듭제곱 (재귀) |
| [`reverse_string_recursive.c`](07_recursion/reverse_string_recursive.c) | 문자열 뒤집기 (재귀) |

## 08_dynamic_memory_linked_list · 동적 메모리와 연결 리스트

| 파일 | 내용 |
|---|---|
| [`linked_list_insert_node.c`](08_dynamic_memory_linked_list/linked_list_insert_node.c) | 연결 리스트에 노드 끼워 넣기 |
| [`linked_list_search_key.c`](08_dynamic_memory_linked_list/linked_list_search_key.c) | 연결 리스트에서 키 찾기 |
| [`linked_list_static_nodes.c`](08_dynamic_memory_linked_list/linked_list_static_nodes.c) | 배열 노드로 연결 리스트 |
| [`linked_list_string_keys.c`](08_dynamic_memory_linked_list/linked_list_string_keys.c) | 문자열 키 연결 리스트 |
| [`linked_list_three_nodes.c`](08_dynamic_memory_linked_list/linked_list_three_nodes.c) | 노드 세 개로 연결 리스트 |
| [`malloc_basic.c`](08_dynamic_memory_linked_list/malloc_basic.c) | malloc·free 기초 |
| [`malloc_int_array.c`](08_dynamic_memory_linked_list/malloc_int_array.c) | malloc으로 정수 배열 만들기 |
| [`malloc_single_node.c`](08_dynamic_memory_linked_list/malloc_single_node.c) | 노드 하나 동적 할당 |
| [`malloc_struct_array_sum.c`](08_dynamic_memory_linked_list/malloc_struct_array_sum.c) | 구조체 배열 동적 할당과 합 |
| [`student_linked_list.c`](08_dynamic_memory_linked_list/student_linked_list.c) | 학생 정보 연결 리스트 |

## 09_random_games · 난수와 게임

| 파일 | 내용 |
|---|---|
| [`slot_machine.c`](09_random_games/slot_machine.c) | rand로 슬롯머신 |
| [`slot_machine_prizes.c`](09_random_games/slot_machine_prizes.c) | 슬롯머신 당첨 규칙과 상금 |

## 실행

```bash
gcc 01_basics/00_hello_world.c -o hello && ./hello
```

파일 입출력 예제는 코드에 적힌 입력 파일(예: `students.txt`)이 같은 폴더에 있어야 해요.
