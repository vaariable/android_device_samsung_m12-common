/*
 * SPDX-FileCopyrightText: The LineageOS Project
 * SPDX-License-Identifier: Apache-2.0
 */

#include <cstddef>

class VaultKeeperManager {
  public:
    static VaultKeeperManager* getInstance();
    int checkDataWritable();
    int initialize(char* key, char* value, int len, char* out, int* out_len);
    int freeInstance();
    int isInitialized();
    int sensitiveBox(char* in, int len, char* out, int* out_len);
    int sensitiveBox(int index, char* out, int* out_len);
    int encryptMessage(char* in, int len, char* out, int* out_len);
    int read(int index, char* buffer, int* length);
    int read(int index, char* buffer, int len, char* out, int* out_len);
    int write(int index, char* buffer, int len, char* out, int* out_len);
    int destroy();
};

VaultKeeperManager* VaultKeeperManager::getInstance() {
    return nullptr;
}

int VaultKeeperManager::checkDataWritable() {
    return 0;
}

int VaultKeeperManager::initialize(char*, char*, int, char*, int*) {
    return 0;
}

int VaultKeeperManager::freeInstance() {
    return 0;
}

int VaultKeeperManager::isInitialized() {
    return 0;
}

int VaultKeeperManager::sensitiveBox(char*, int, char*, int*) {
    return 0;
}

int VaultKeeperManager::sensitiveBox(int, char*, int*) {
    return 0;
}

int VaultKeeperManager::encryptMessage(char*, int, char*, int*) {
    return 0;
}

int VaultKeeperManager::read(int, char*, int*) {
    return 0;
}

int VaultKeeperManager::read(int, char*, int, char*, int*) {
    return 0;
}

int VaultKeeperManager::write(int, char*, int, char*, int*) {
    return 0;
}

int VaultKeeperManager::destroy() {
    return 0;
}
