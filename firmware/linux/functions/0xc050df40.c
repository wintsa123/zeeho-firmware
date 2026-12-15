// 功能：AES 块加密：载入 16 字节输入，先做初始轮密钥加，随后执行多轮 SubBytes/ShiftRows/MixColumns/AddRoundKey，最后一轮省略列混合，输出 16 字节密文。
// 名称：aes_encrypt
// 地址：0xc050df40
// 组件：Linux
// 反编译器：Ghidra 12.2

void aes_encrypt(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint *puStack_40;

  uVar1 = *param_3 ^ *(uint *)(param_1 + 0x40);
  uVar4 = param_3[1] ^ *(uint *)(param_1 + 0x44);
  uVar3 = param_3[2] ^ *(uint *)(param_1 + 0x48);
  uVar2 = *(uint *)(param_1 + 0x4c) ^ param_3[3];
  if (*(int *)(param_1 + 0x220) < 0x19) {
    puStack_40 = (uint *)(param_1 + 0x50);
    if (*(int *)(param_1 + 0x220) < 0x11) goto LAB_c050e376;
  }
  else {
    uVar7 = *(uint *)(&DAT_c06e22e4 + (uVar1 & 0xff) * 4) ^
            *(uint *)(&DAT_c06e22e4 + ((uVar2 >> 0x18) + 0x300) * 4) ^ *(uint *)(param_1 + 0x50) ^
            *(uint *)(&DAT_c06e22e4 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
            *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffffff) >> 0x10) + 0x200) * 4);
    puStack_40 = (uint *)(param_1 + 0x70);
    uVar15 = *(uint *)(&DAT_c06e22e4 + (uVar2 & 0xff) * 4) ^
             *(uint *)(&DAT_c06e22e4 + ((uVar3 >> 0x18) + 0x300) * 4) ^ *(uint *)(param_1 + 0x5c) ^
             *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffff) >> 8) + 0x100) * 4) ^
             *(uint *)(&DAT_c06e22e4 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar13 = *(uint *)(&DAT_c06e22e4 + (uVar4 & 0xff) * 4) ^
             *(uint *)(&DAT_c06e22e4 + ((uVar1 >> 0x18) + 0x300) * 4) ^ *(uint *)(param_1 + 0x54) ^
             *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffff) >> 8) + 0x100) * 4) ^
             *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar3 = *(uint *)(&DAT_c06e22e4 + (uVar3 & 0xff) * 4) ^
            *(uint *)(&DAT_c06e22e4 + ((uVar4 >> 0x18) + 0x300) * 4) ^ *(uint *)(param_1 + 0x58) ^
            *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
            *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar4 = *(uint *)(&DAT_c06e22e4 + (uVar13 & 0xff) * 4) ^
            *(uint *)(&DAT_c06e22e4 + ((uVar7 >> 0x18) + 0x300) * 4) ^ *(uint *)(param_1 + 100) ^
            *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffff) >> 8) + 0x100) * 4) ^
            *(uint *)(&DAT_c06e22e4 + (((uVar15 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar1 = *(uint *)(&DAT_c06e22e4 + (uVar7 & 0xff) * 4) ^
            *(uint *)(&DAT_c06e22e4 + ((uVar15 >> 0x18) + 0x300) * 4) ^ *(uint *)(param_1 + 0x60) ^
            *(uint *)(&DAT_c06e22e4 + (((uVar13 & 0xffff) >> 8) + 0x100) * 4) ^
            *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar2 = *(uint *)(&DAT_c06e22e4 + (uVar15 & 0xff) * 4) ^
            *(uint *)(&DAT_c06e22e4 + ((uVar3 >> 0x18) + 0x300) * 4) ^ *(uint *)(param_1 + 0x6c) ^
            *(uint *)(&DAT_c06e22e4 + (((uVar7 & 0xffff) >> 8) + 0x100) * 4) ^
            *(uint *)(&DAT_c06e22e4 + (((uVar13 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar3 = *(uint *)(&DAT_c06e22e4 + (uVar3 & 0xff) * 4) ^
            *(uint *)(&DAT_c06e22e4 + ((uVar13 >> 0x18) + 0x300) * 4) ^ *(uint *)(param_1 + 0x68) ^
            *(uint *)(&DAT_c06e22e4 + (((uVar15 & 0xffff) >> 8) + 0x100) * 4) ^
            *(uint *)(&DAT_c06e22e4 + (((uVar7 & 0xffffff) >> 0x10) + 0x200) * 4);
  }
  uVar7 = *(uint *)(&DAT_c06e22e4 + (uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar2 >> 0x18) + 0x300) * 4) ^ *puStack_40 ^
          *(uint *)(&DAT_c06e22e4 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar15 = *(uint *)(&DAT_c06e22e4 + (uVar2 & 0xff) * 4) ^
           *(uint *)(&DAT_c06e22e4 + ((uVar3 >> 0x18) + 0x300) * 4) ^ puStack_40[3] ^
           *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffff) >> 8) + 0x100) * 4) ^
           *(uint *)(&DAT_c06e22e4 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar13 = *(uint *)(&DAT_c06e22e4 + (uVar3 & 0xff) * 4) ^
           *(uint *)(&DAT_c06e22e4 + ((uVar4 >> 0x18) + 0x300) * 4) ^ puStack_40[2] ^
           *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
           *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar2 = *(uint *)(&DAT_c06e22e4 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar1 >> 0x18) + 0x300) * 4) ^ puStack_40[1] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar4 = *(uint *)(&DAT_c06e22e4 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar7 >> 0x18) + 0x300) * 4) ^ puStack_40[5] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar13 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar15 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar1 = *(uint *)(&DAT_c06e22e4 + (uVar7 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar15 >> 0x18) + 0x300) * 4) ^ puStack_40[4] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar13 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar3 = *(uint *)(&DAT_c06e22e4 + (uVar13 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar2 >> 0x18) + 0x300) * 4) ^ puStack_40[6] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar15 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar7 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar2 = *(uint *)(&DAT_c06e22e4 + (uVar15 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar13 >> 0x18) + 0x300) * 4) ^ puStack_40[7] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar7 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  puStack_40 = puStack_40 + 8;
LAB_c050e376:
  uVar15 = *(uint *)(&DAT_c06e22e4 + (uVar1 & 0xff) * 4) ^
           *(uint *)(&DAT_c06e22e4 + ((uVar2 >> 0x18) + 0x300) * 4) ^ *puStack_40 ^
           *(uint *)(&DAT_c06e22e4 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
           *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar18 = *(uint *)(&DAT_c06e22e4 + (uVar4 & 0xff) * 4) ^
           *(uint *)(&DAT_c06e22e4 + ((uVar1 >> 0x18) + 0x300) * 4) ^ puStack_40[1] ^
           *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffff) >> 8) + 0x100) * 4) ^
           *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar7 = *(uint *)(&DAT_c06e22e4 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar3 >> 0x18) + 0x300) * 4) ^ puStack_40[3];
  uVar2 = *(uint *)(&DAT_c06e22e4 + (uVar3 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar4 >> 0x18) + 0x300) * 4) ^ puStack_40[2] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar3 = *(uint *)(&DAT_c06e22e4 + (uVar18 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar15 >> 0x18) + 0x300) * 4) ^ puStack_40[5] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar7 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar13 = *(uint *)(&DAT_c06e22e4 + (uVar15 & 0xff) * 4) ^
           *(uint *)(&DAT_c06e22e4 + ((uVar7 >> 0x18) + 0x300) * 4) ^ puStack_40[4] ^
           *(uint *)(&DAT_c06e22e4 + (((uVar18 & 0xffff) >> 8) + 0x100) * 4) ^
           *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar1 = *(uint *)(&DAT_c06e22e4 + (uVar7 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar2 >> 0x18) + 0x300) * 4) ^ puStack_40[7] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar15 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar18 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar7 = *(uint *)(&DAT_c06e22e4 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar18 >> 0x18) + 0x300) * 4) ^ puStack_40[6] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar7 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar15 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar4 = *(uint *)(&DAT_c06e22e4 + (uVar3 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar13 >> 0x18) + 0x300) * 4) ^ puStack_40[9] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar7 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar18 = *(uint *)(&DAT_c06e22e4 + (uVar1 & 0xff) * 4) ^
           *(uint *)(&DAT_c06e22e4 + ((uVar7 >> 0x18) + 0x300) * 4) ^ puStack_40[0xb] ^
           *(uint *)(&DAT_c06e22e4 + (((uVar13 & 0xffff) >> 8) + 0x100) * 4) ^
           *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar2 = *(uint *)(&DAT_c06e22e4 + (uVar7 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar3 >> 0x18) + 0x300) * 4) ^ puStack_40[10] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar13 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar1 = *(uint *)(&DAT_c06e22e4 + (uVar13 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar1 >> 0x18) + 0x300) * 4) ^ puStack_40[8] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar7 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar15 = *(uint *)(&DAT_c06e22e4 + (uVar1 & 0xff) * 4) ^
           *(uint *)(&DAT_c06e22e4 + ((uVar18 >> 0x18) + 0x300) * 4) ^ puStack_40[0xc] ^
           *(uint *)(&DAT_c06e22e4 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
           *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar3 = *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar1 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (uVar4 & 0xff) * 4) ^ puStack_40[0xd] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar18 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar7 = *(uint *)(&DAT_c06e22e4 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar4 >> 0x18) + 0x300) * 4) ^ puStack_40[0xe] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar18 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar1 = *(uint *)(&DAT_c06e22e4 + (uVar18 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar2 >> 0x18) + 0x300) * 4) ^ puStack_40[0xf] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar13 = *(uint *)(&DAT_c06e22e4 + (((uVar7 & 0xffff) >> 8) + 0x100) * 4) ^
           *(uint *)(&DAT_c06e22e4 + (uVar3 & 0xff) * 4) ^
           *(uint *)(&DAT_c06e22e4 + ((uVar15 >> 0x18) + 0x300) * 4) ^ puStack_40[0x11] ^
           *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar2 = *(uint *)(&DAT_c06e22e4 + (uVar15 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar1 >> 0x18) + 0x300) * 4) ^ puStack_40[0x10] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar7 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar4 = *(uint *)(&DAT_c06e22e4 + ((uVar3 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (uVar7 & 0xff) * 4) ^ puStack_40[0x12] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar15 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar1 = *(uint *)(&DAT_c06e22e4 + (uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar7 >> 0x18) + 0x300) * 4) ^ puStack_40[0x13] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar15 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar18 = puStack_40[0x15] ^
           *(uint *)(&DAT_c06e22e4 + (uVar13 & 0xff) * 4) ^
           *(uint *)(&DAT_c06e22e4 + ((uVar2 >> 0x18) + 0x300) * 4) ^
           *(uint *)(&DAT_c06e22e4 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
           *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar7 = *(uint *)(&DAT_c06e22e4 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar1 >> 0x18) + 0x300) * 4) ^ puStack_40[0x14] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar13 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar3 = *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar13 >> 0x18) + 0x300) * 4) ^ puStack_40[0x16] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar2 = *(uint *)(&DAT_c06e22e4 + (uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar4 >> 0x18) + 0x300) * 4) ^ puStack_40[0x17] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar13 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar1 = puStack_40[0x18] ^
          *(uint *)(&DAT_c06e22e4 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (uVar7 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar18 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar4 = *(uint *)(&DAT_c06e22e4 + ((uVar3 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (uVar2 & 0xff) * 4) ^ puStack_40[0x1b] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar7 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar18 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar15 = *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffff) >> 8) + 0x100) * 4) ^
           puStack_40[0x19] ^
           *(uint *)(&DAT_c06e22e4 + (uVar18 & 0xff) * 4) ^
           *(uint *)(&DAT_c06e22e4 + ((uVar7 >> 0x18) + 0x300) * 4) ^
           *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar13 = *(uint *)(&DAT_c06e22e4 + (((uVar7 & 0xffffff) >> 0x10) + 0x200) * 4) ^
           *(uint *)(&DAT_c06e22e4 + ((uVar18 >> 0x18) + 0x300) * 4) ^
           *(uint *)(&DAT_c06e22e4 + (uVar3 & 0xff) * 4) ^ puStack_40[0x1a] ^
           *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar3 = *(uint *)(&DAT_c06e22e4 + (uVar15 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar1 >> 0x18) + 0x300) * 4) ^ puStack_40[0x1d] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar13 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar7 = *(uint *)(&DAT_c06e22e4 + (uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar4 >> 0x18) + 0x300) * 4) ^ puStack_40[0x1c] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar15 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar13 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar2 = *(uint *)(&DAT_c06e22e4 + (uVar13 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar15 >> 0x18) + 0x300) * 4) ^ puStack_40[0x1e] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar1 = *(uint *)(&DAT_c06e22e4 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar13 >> 0x18) + 0x300) * 4) ^ puStack_40[0x1f] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar15 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar16 = *(uint *)(&DAT_c06e22e4 + (uVar2 & 0xff) * 4) ^
           *(uint *)(&DAT_c06e22e4 + ((uVar3 >> 0x18) + 0x300) * 4) ^ puStack_40[0x22] ^
           *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffff) >> 8) + 0x100) * 4) ^
           *(uint *)(&DAT_c06e22e4 + (((uVar7 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar14 = *(uint *)(&DAT_c06e22e4 + (uVar7 & 0xff) * 4) ^
           *(uint *)(&DAT_c06e22e4 + ((uVar1 >> 0x18) + 0x300) * 4) ^ puStack_40[0x20] ^
           *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffff) >> 8) + 0x100) * 4) ^
           *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar8 = *(uint *)(&DAT_c06e22e4 + (uVar1 & 0xff) * 4) ^
          *(uint *)(&DAT_c06e22e4 + ((uVar2 >> 0x18) + 0x300) * 4) ^ puStack_40[0x23] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar7 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar3 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar5 = *(uint *)(&DAT_c06e22e4 + ((uVar7 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (uVar3 & 0xff) * 4) ^ puStack_40[0x21] ^
          *(uint *)(&DAT_c06e22e4 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_c06e22e4 + (((uVar1 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar6 = *(uint *)(&DAT_c06e12e4 + (uVar16 & 0xff) * 4);
  uVar3 = *(uint *)(&DAT_c06e12e4 + ((uVar5 >> 0x18) + 0x300) * 4);
  uVar9 = *(uint *)(&DAT_c06e12e4 + (uVar8 & 0xff) * 4);
  uVar4 = *(uint *)(&DAT_c06e12e4 + ((uVar16 >> 0x18) + 0x300) * 4);
  uVar11 = *(uint *)(&DAT_c06e12e4 + (((uVar8 & 0xffff) >> 8) + 0x100) * 4);
  uVar7 = puStack_40[0x27];
  uVar15 = *(uint *)(&DAT_c06e12e4 + ((uVar8 >> 0x18) + 0x300) * 4);
  uVar17 = *(uint *)(&DAT_c06e12e4 + (uVar14 & 0xff) * 4);
  uVar19 = *(uint *)(&DAT_c06e12e4 + (((uVar14 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar1 = puStack_40[0x26];
  uVar2 = puStack_40[0x24];
  uVar10 = *(uint *)(&DAT_c06e12e4 + (((uVar14 & 0xffff) >> 8) + 0x100) * 4);
  uVar12 = *(uint *)(&DAT_c06e12e4 + (((uVar5 & 0xffff) >> 8) + 0x100) * 4);
  uVar18 = *(uint *)(&DAT_c06e12e4 + (((uVar16 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar13 = *(uint *)(&DAT_c06e12e4 + (((uVar5 & 0xffffff) >> 0x10) + 0x200) * 4);
  param_2[1] = puStack_40[0x25] ^
               *(uint *)(&DAT_c06e12e4 + (uVar5 & 0xff) * 4) ^
               *(uint *)(&DAT_c06e12e4 + ((uVar14 >> 0x18) + 0x300) * 4) ^
               *(uint *)(&DAT_c06e12e4 + (((uVar16 & 0xffff) >> 8) + 0x100) * 4) ^
               *(uint *)(&DAT_c06e12e4 + (((uVar8 & 0xffffff) >> 0x10) + 0x200) * 4);
  param_2[2] = uVar6 ^ uVar3 ^ uVar1 ^ uVar11 ^ uVar19;
  param_2[3] = uVar10 ^ uVar7 ^ uVar9 ^ uVar4 ^ uVar13;
  *param_2 = uVar2 ^ uVar17 ^ uVar15 ^ uVar12 ^ uVar18;
  return;
}
