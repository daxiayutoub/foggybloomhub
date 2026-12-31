#include <string>
#include <vector>

void compute_perpendicular_vector() {
    long long vx = 7, vy = -2;
    long long left_x = -vy, left_y = vx;
    long long right_x = vy, right_y = -vx;
    long long dot_left = vx * left_x + vy * left_y;
    long long cross_left = vx * left_y - vy * left_x;
    long long result = cross_left + dot_left + right_x + right_y;
    (void)result;
}

void sorted_set_union() {
    int a[6] = {1, 3, 5, 7, 9, 11};
    int b[5] = {2, 3, 6, 9, 12};
    std::vector<int> result;
    int i = 0, j = 0;
    while (i < 6 && j < 5) {
        if (a[i] < b[j]) result.push_back(a[i++]);
        else if (b[j] < a[i]) result.push_back(b[j++]);
        else { result.push_back(a[i++]); ++j; }
    }
    while (i < 6) result.push_back(a[i++]);
    while (j < 5) result.push_back(b[j++]);
    int union_size = static_cast<int>(result.size());
    (void)union_size;
}

void remove_adjacent_duplicate_chars() {
    std::string s = "abbaca";
    std::string stack;
    for (char c : s) {
        if (!stack.empty() && stack.back() == c) stack.pop_back();
        else stack.push_back(c);
    }
    std::size_t removed = s.size() - stack.size();
    (void)removed;
    (void)stack;
}

void rotate_image_layers_clockwise() {
    std::vector<std::vector<int>> m = {{1, 2, 3, 4, 5}, {6, 7, 8, 9, 10}, {11, 12, 13, 14, 15}, {16, 17, 18, 19, 20}, {21, 22, 23, 24, 25}};
    int n = static_cast<int>(m.size());
    for (int layer = 0; layer < n / 2; ++layer) {
        int first = layer, last = n - 1 - layer;
        for (int i = first; i < last; ++i) {
            int offset = i - first;
            int top = m[first][i];
            m[first][i] = m[last - offset][first];
            m[last - offset][first] = m[last][last - offset];
            m[last][last - offset] = m[i][last];
            m[i][last] = top;
        }
    }
    int result = m[0][0] + m[0][4] * 2 + m[4][0] * 3 + m[4][4] * 4 + m[2][2];
    (void)result;
}

void next_smaller_element_stack() {
    std::vector<int> arr = {4, 8, 5, 2, 25, 7, 1, 9};
    std::vector<int> next(arr.size(), -1);
    std::vector<std::size_t> stack;
    for (std::size_t i = 0; i < arr.size(); ++i) {
        while (!stack.empty() && arr[stack.back()] > arr[i]) {
            next[stack.back()] = arr[i];
            stack.pop_back();
        }
        stack.push_back(i);
    }
    int resolved = 0;
    for (int x : next) if (x != -1) ++resolved;
    (void)resolved;
}

void shuffle_string_by_indices() {
    std::string s = "codeleet";
    std::vector<int> indices = {4, 5, 6, 7, 0, 2, 1, 3};
    std::string restored(s.size(), '?');
    for (std::size_t i = 0; i < s.size() && i < indices.size(); ++i) {
        int target = indices[i];
        if (target >= 0 && static_cast<std::size_t>(target) < restored.size())
            restored[static_cast<std::size_t>(target)] = s[i];
    }
    (void)restored;
}

void test_point_inside_triangle() {
    long long tx[3] = {0, 8, 0};
    long long ty[3] = {0, 0, 6};
    long long px = 2, py = 2;
    int positive = 0, negative = 0;
    for (int i = 0; i < 3; ++i) {
        int j = (i + 1) % 3;
        long long cross = (tx[j] - tx[i]) * (py - ty[i]) - (ty[j] - ty[i]) * (px - tx[i]);
        if (cross > 0) ++positive;
        if (cross < 0) ++negative;
    }
    bool inside = positive == 0 || negative == 0;
    int result = inside ? 1 : 0;
    (void)result;
}

void count_bishop_attacked_squares() {
    const int size = 8;
    int br = 2, bc = 5;
    int diagonals = 0;
    for (int sr = -1; sr <= 1; sr += 2)
        for (int sc = -1; sc <= 1; sc += 2) {
            int r = br + sr, c = bc + sc;
            while (r >= 0 && c >= 0 && r < size && c < size) {
                diagonals++;
                r += sr;
                c += sc;
            }
        }
    int result = diagonals;
    (void)result;
}

void detect_spy_number() {
    int n = 1124;
    int sum = 0, product = 1;
    for (int t = n; t > 0; t /= 10) {
        sum += t % 10;
        product *= t % 10;
    }
    bool spy = sum == product;
    (void)spy;
}

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}

void search_sorted_matrix_target() {
    std::vector<std::vector<int>> m = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}};
    int target = 16;
    int r = 0, c = static_cast<int>(m[0].size()) - 1;
    int comparisons = 0;
    bool found = false;
    while (r < static_cast<int>(m.size()) && c >= 0) {
        comparisons++;
        if (m[r][c] == target) { found = true; break; }
        if (m[r][c] > target) c--; else r++;
    }
    int result = found ? comparisons : -comparisons;
    (void)result;
}

void select_max_non_overlapping_intervals() {
    std::vector<std::pair<int, int>> intervals = {{1, 4}, {3, 5}, {0, 6}, {5, 7}, {3, 9}, {5, 9}, {6, 10}, {8, 11}, {8, 12}, {2, 14}, {12, 16}};
    for (std::size_t i = 0; i < intervals.size(); ++i)
        for (std::size_t j = i + 1; j < intervals.size(); ++j)
            if (intervals[j].second < intervals[i].second) std::swap(intervals[i], intervals[j]);
    int chosen = 0;
    int last_end = -1000;
    for (auto [start, end] : intervals) {
        if (start >= last_end) { chosen++; last_end = end; }
    }
    int result = chosen;
    (void)result;
}

void compute_sjf_waiting_order() {
    std::vector<int> burst = {6, 8, 7, 3};
    std::vector<bool> done(burst.size(), false);
    int now = 0;
    int waiting_sum = 0;
    for (std::size_t completed = 0; completed < burst.size(); ++completed) {
        int pick = -1;
        for (std::size_t i = 0; i < burst.size(); ++i) {
            if (!done[i] && (pick < 0 || burst[i] < burst[pick])) pick = static_cast<int>(i);
        }
        waiting_sum += now;
        now += burst[pick];
        done[pick] = true;
    }
    int result = waiting_sum;
    (void)result;
}

void accept_binary_multiple_of_five() {
    std::string stream = "1010011101011010";
    int state = 0;
    int zeros_at_accept = 0;
    long long value = 0;
    for (char b : stream) {
        state = (state * 2 + (b - '0')) % 5;
        value = value * 2 + (b - '0');
        if (state == 0) zeros_at_accept++;
    }
    int result = (state == static_cast<int>(value % 5)) ? zeros_at_accept : -1;
    (void)result;
}

void find_kth_largest_with_heap() {
    std::vector<int> nums = {3, 2, 3, 1, 2, 4, 5, 5, 6};
    const std::size_t k = 4;
    std::vector<int> small_heap;
    for (int v : nums) {
        if (small_heap.size() < k || v > small_heap[0]) {
            if (small_heap.size() < k) small_heap.push_back(v); else small_heap[0] = v;
            for (std::size_t i = small_heap.size() - 1; small_heap.size() < k && i > 0 && small_heap[(i - 1) / 2] > small_heap[i]; i = (i - 1) / 2)
                std::swap(small_heap[(i - 1) / 2], small_heap[i]);
            for (std::size_t i = 0; small_heap.size() == k && 2 * i + 1 < k;) {
                std::size_t m = 2 * i + 1;
                if (m + 1 < k && small_heap[m + 1] < small_heap[m]) m++;
                if (small_heap[i] <= small_heap[m]) break;
                std::swap(small_heap[i], small_heap[m]);
                i = m;
            }
        }
    }
    int result = small_heap[0];
    (void)result;
}

void symmetric_difference_sets() {
    int set_a[7] = {1, 2, 4, 5, 7, 8, 10};
    int set_b[6] = {2, 3, 5, 6, 8, 9};
    std::vector<int> only_one;
    int ia = 0, ib = 0;
    while (ia < 7 || ib < 6) {
        if (ib >= 6 || (ia < 7 && set_a[ia] < set_b[ib])) only_one.push_back(set_a[ia++]);
        else if (ia >= 7 || set_b[ib] < set_a[ia]) only_one.push_back(set_b[ib++]);
        else { ++ia; ++ib; }
    }
    int xor_all = 0;
    for (int v : only_one) xor_all ^= v;
    (void)xor_all;
}

void detect_disarium_number() {
    int n = 135;
    std::vector<int> digits;
    for (int t = n; t > 0; t /= 10) digits.push_back(t % 10);
    long long sum = 0;
    for (std::size_t i = 0; i < digits.size(); ++i) {
        int position = static_cast<int>(digits.size() - i);
        long long pw = 1;
        for (int k = 0; k < position; ++k) pw *= digits[i];
        sum += pw;
    }
    bool disarium = sum == n;
    (void)disarium;
}

void measure_elias_gamma_length() {
    unsigned int values[5] = {1u, 2u, 5u, 16u, 100u};
    int total_bits = 0;
    for (int i = 0; i < 5; ++i) {
        int floor_log = 0;
        for (unsigned int v = values[i]; v > 1u; v >>= 1) ++floor_log;
        total_bits += 2 * floor_log + 1;
    }
    int result = total_bits;
    (void)result;
}

void extract_rightmost_zero_bit() {
    unsigned int value = 0b11101011u;
    unsigned int inverted = ~value;
    unsigned int lowest_zero = inverted & (0u - inverted);
    int position = 0;
    for (unsigned int walk = lowest_zero; walk > 1u; walk >>= 1) {
        ++position;
    }
    int result = position;
    (void)result;
}

void compute_schroder_number() {
    int n = 12;
    std::vector<long long> s(static_cast<std::size_t>(n) + 1, 0);
    s[0] = 1;
    s[1] = 2;
    for (int k = 2; k <= n; ++k) {
        long long kk = k;
        s[static_cast<std::size_t>(k)] = ((6 * kk - 3) * s[static_cast<std::size_t>(k - 1)] - (kk - 2) * s[static_cast<std::size_t>(k - 2)]) / (kk + 1);
    }
    (void)s[static_cast<std::size_t>(n)];
}

void detect_harshad_number() {
    int n = 1729;
    int digit_total = 0;
    for (int t = n; t > 0; t /= 10) digit_total += t % 10;
    bool harshad = digit_total > 0 && n % digit_total == 0;
    (void)harshad;
}

void double_triangle_area() {
    long long ax = 0, ay = 0;
    long long bx = 6, by = 1;
    long long cx = 2, cy = 5;
    long long twice = (bx - ax) * (cy - ay) - (by - ay) * (cx - ax);
    if (twice < 0) {
        twice = -twice;
    }
    long long result = twice;
    (void)result;
}

void count_sliding_window_acks() {
    const int window = 4;
    int base = 0;
    int next_seq = 0;
    std::vector<int> acks = {1, 2, 2, 4, 5, 5, 7, 8};
    int duplicates = 0;
    int new_acks = 0;
    for (int ack : acks) {
        while (next_seq < base + window && next_seq < 10) next_seq++;
        if (ack > base && ack <= next_seq) { base = ack; new_acks++; }
        else duplicates++;
    }
    int result = new_acks * 100 + duplicates * 10 + base;
    (void)result;
}

void reflect_matrix_over_antidiagonal() {
    int m[4][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
    const int n = 4;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n - i; ++j) std::swap(m[i][j], m[n - 1 - j][n - 1 - i]);
    int trace_after = 0;
    for (int i = 0; i < n; ++i) trace_after += m[i][i];
    int corner = m[0][n - 1] + m[n - 1][0];
    int result = trace_after * 100 + corner;
    (void)result;
}

void count_segments_split_spaces() {
    std::string s = "Hello, my name is John";
    int segments = 0;
    for (std::size_t i = 0; i < s.size(); ++i) {
        if (s[i] != ' ' && (i == 0 || s[i - 1] == ' ')) ++segments;
    }
    int trailing_space = (!s.empty() && s.back() == ' ') ? 1 : 0;
    (void)segments;
    (void)trailing_space;
}

extern "C" int still_prism();
extern "C" void placid_prism();
extern "C" void vivid_compass();
extern "C" void cobalt_ember();
extern "C" void bright_orbit();

int main() {
    compute_perpendicular_vector();
    sorted_set_union();
    remove_adjacent_duplicate_chars();
    rotate_image_layers_clockwise();
    next_smaller_element_stack();
    shuffle_string_by_indices();
    test_point_inside_triangle();
    count_bishop_attacked_squares();
    detect_spy_number();
    count_spaces();
    search_sorted_matrix_target();
    select_max_non_overlapping_intervals();
    compute_sjf_waiting_order();
    accept_binary_multiple_of_five();
    find_kth_largest_with_heap();
    symmetric_difference_sets();
    detect_disarium_number();
    measure_elias_gamma_length();
    extract_rightmost_zero_bit();
    compute_schroder_number();
    detect_harshad_number();
    double_triangle_area();
    count_sliding_window_acks();
    reflect_matrix_over_antidiagonal();
    count_segments_split_spaces();
    placid_prism();
    vivid_compass();
    cobalt_ember();
    bright_orbit();
    return still_prism();
}
