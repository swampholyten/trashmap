#include "../include/trashmap.hpp"
#include <gtest/gtest.h>

class TrashmapTest : public ::testing::Test {
protected:
    // TODO: Add test fixtures
};

TEST_F(TrashmapTest, InsertAndFind) {
    // TODO: Implement test
}

TEST_F(TrashmapTest, DuplicateInsert) {
    // TODO: Implement test
}

TEST_F(TrashmapTest, Remove) {
    // TODO: Implement test
}

TEST_F(TrashmapTest, ConcurrentInsert) {
    // TODO: Implement test
}

TEST_F(TrashmapTest, ConcurrentReadWrite) {
    // TODO: Implement test
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
