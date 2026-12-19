#include <string>
#include <vector>

void locate_single_missing_number() {
    std::vector<unsigned int> present = {0u, 1u, 2u, 3u, 5u, 6u, 7u};
    unsigned int combined = 0u;
    for (unsigned int i = 0; i <= present.size(); ++i) {
        combined ^= i;
    }
    for (unsigned int value : present) {
        combined ^= value;
    }
    unsigned int result = combined;
    (void)result;
}

void parallelogram_area_from_vectors() {
    long long vectors[3][4] = {{3, 0, 1, 4}, {2, 2, 4, 4}, {5, 1, -2, 3}};
    long long total = 0;
    for (int i = 0; i < 3; ++i) {
        long long area = vectors[i][0] * vectors[i][3] - vectors[i][1] * vectors[i][2];
        total += area < 0 ? -area : area;
    }
    long long result = total;
    (void)result;
}

void find_minimum_jumps_to_end() {
    std::vector<int> nums = {2, 3, 1, 1, 4, 2, 1, 1, 3};
    int n = static_cast<int>(nums.size());
    int jumps = 0, current_end = 0, farthest = 0;
    for (int i = 0; i < n - 1; ++i) {
        if (i + nums[i] > farthest) farthest = i + nums[i];
        if (i == current_end) { jumps++; current_end = farthest; }
    }
    int result = current_end >= n - 1 ? jumps : -1;
    (void)result;
}

void read_circular_buffer_blocks() {
    const int capacity = 6;
    std::vector<int> ring = {1, 2, 3, 4, 5, 6};
    int tail = 4;
    int consumed_sum = 0;
    std::vector<int> requests = {3, 4, 2, 5};
    for (int want : requests) {
        int got = 0;
        while (got < want && got < capacity) {
            consumed_sum += ring[tail];
            ring[tail] = 0;
            tail = (tail + 1) % capacity;
            got++;
        }
    }
    int result = consumed_sum;
    (void)result;
}

void encode_zigzag_signed() {
    int values[6] = {0, -1, 1, -2, 2, -123};
    unsigned int encoded[6];
    for (int i = 0; i < 6; ++i) {
        unsigned int magnitude = values[i] < 0 ? static_cast<unsigned int>(-(values[i] + 1)) * 2u + 1u
                                               : static_cast<unsigned int>(values[i]) * 2u;
        encoded[i] = magnitude;
    }
    unsigned int sum = 0u;
    for (int i = 0; i < 6; ++i) sum += encoded[i];
    unsigned int result = sum;
    (void)result;
}

void detect_perfect_number() {
    int checks[4] = {6, 28, 496, 8128};
    int perfect_found = 0;
    for (int n : checks) {
        int sum = 0;
        for (int d = 1; d * d <= n; ++d) {
            if (n % d != 0) continue;
            if (d < n) sum += d;
            int other = n / d;
            if (other != d && other < n) sum += other;
        }
        if (sum == n) ++perfect_found;
    }
    (void)perfect_found;
}

extern "C" int serene_quartz();
extern "C" void bright_maple();
extern "C" void quiet_summit();
extern "C" void quiet_thorn();

int main() {
    locate_single_missing_number();
    parallelogram_area_from_vectors();
    find_minimum_jumps_to_end();
    read_circular_buffer_blocks();
    encode_zigzag_signed();
    detect_perfect_number();
    bright_maple();
    quiet_summit();
    quiet_thorn();
    return serene_quartz();
}
