// 功能：AES 密钥扩展：校验密钥长度为 16/24/32 字节，保存长度，按 AES-128/192/256 生成轮密钥数组并同时生成解密用的逆轮密钥，返回 0；长度非法返回 -EINVAL。
// 名称：crypto_aes_expand_key
// 地址：0xc050db90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_aes_expand_key(uint *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  bool bVar11;

  if ((param_3 & 0xfffffff7) != 0x10 && param_3 != 0x20) {
    return 0xffffffea;
  }
  param_1[0x78] = param_3;
  uVar5 = *param_2;
  uVar10 = param_3 + 0x18;
  *param_1 = uVar5;
  param_1[param_3 + 0x54] = uVar5;
  uVar2 = param_2[1];
  param_1[1] = uVar2;
  param_1[param_3 + 0x55] = uVar2;
  uVar2 = param_2[2];
  param_1[2] = uVar2;
  param_1[param_3 + 0x56] = uVar2;
  uVar2 = param_2[3];
  param_1[3] = uVar2;
  param_1[param_3 + 0x57] = uVar2;
  if (param_3 == 0x18) {
    param_1[4] = param_2[4];
    uVar3 = 1;
    uVar2 = param_2[5];
    param_1[5] = uVar2;
    puVar9 = param_1;
    puVar1 = &DAT_c06df2c0;
    while( true ) {
      bVar11 = param_1 + 0x2a == puVar9;
      uVar5 = uVar5 ^ *(uint *)(&DAT_c06e12e4 + ((uVar2 & 0xffff) >> 8) * 4) ^
                      *(uint *)(&DAT_c06e12e4 + ((uVar2 & 0xff) + 0x300) * 4) ^
                      *(uint *)(&DAT_c06e12e4 + (((uVar2 & 0xffffff) >> 0x10) + 0x100) * 4) ^
                      *(uint *)(&DAT_c06e12e4 + ((uVar2 >> 0x18) + 0x200) * 4) ^ uVar3;
      uVar4 = puVar9[2] ^ puVar9[1] ^ uVar5;
      puVar9[6] = uVar5;
      uVar2 = puVar9[3] ^ uVar4;
      puVar9[7] = puVar9[1] ^ uVar5;
      uVar3 = puVar9[4] ^ uVar2;
      puVar9[8] = uVar4;
      puVar9[9] = uVar2;
      uVar2 = uVar3 ^ puVar9[5];
      puVar9[10] = uVar3;
      puVar9[0xb] = uVar2;
      puVar9 = puVar9 + 6;
      if (bVar11) break;
      uVar3 = *puVar1;
      puVar1 = puVar1 + 1;
    }
  }
  else if (param_3 == 0x20) {
    puVar9 = (uint *)&UNK_c06df2bc;
    param_1[4] = param_2[4];
    uVar3 = 1;
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    uVar2 = param_2[7];
    param_1[7] = uVar2;
    puVar1 = param_1;
    while( true ) {
      uVar5 = uVar5 ^ uVar3 ^ *(uint *)(&DAT_c06e12e4 + ((uVar2 & 0xffff) >> 8) * 4) ^
                              *(uint *)(&DAT_c06e12e4 + ((uVar2 & 0xff) + 0x300) * 4) ^
                              *(uint *)(&DAT_c06e12e4 + (((uVar2 & 0xffffff) >> 0x10) + 0x100) * 4)
                              ^ *(uint *)(&DAT_c06e12e4 + ((uVar2 >> 0x18) + 0x200) * 4);
      puVar1[9] = puVar1[1] ^ uVar5;
      uVar3 = puVar1[2] ^ puVar1[1] ^ uVar5;
      puVar1[8] = uVar5;
      uVar2 = puVar1[3] ^ uVar3;
      puVar1[10] = uVar3;
      puVar1[0xb] = uVar2;
      uVar2 = puVar1[4] ^
              *(uint *)(&DAT_c06e12e4 + (uVar2 & 0xff) * 4) ^
              *(uint *)(&DAT_c06e12e4 + ((uVar2 >> 0x18) + 0x300) * 4) ^
              *(uint *)(&DAT_c06e12e4 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
              *(uint *)(&DAT_c06e12e4 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
      uVar3 = puVar1[5] ^ uVar2;
      puVar1[0xc] = uVar2;
      uVar2 = puVar1[6] ^ uVar3;
      puVar1[0xd] = uVar3;
      puVar1[0xe] = uVar2;
      uVar2 = puVar1[7] ^ uVar2;
      puVar1[0xf] = uVar2;
      if (param_1 + 0x28 == puVar1) break;
      puVar9 = puVar9 + 1;
      uVar3 = *puVar9;
      puVar1 = puVar1 + 8;
    }
    uVar5 = *(uint *)(&DAT_c06e12e4 + ((uVar2 >> 0x18) + 0x200) * 4) ^ param_1[0x30] ^
            *(uint *)(&DAT_c06e12e4 + ((uVar2 & 0xffff) >> 8) * 4) ^
            *(uint *)(&DAT_c06e12e4 + ((uVar2 & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_c06e12e4 + (((uVar2 & 0xffffff) >> 0x10) + 0x100) * 4) ^ 0x40;
    uVar2 = param_1[0x31] ^ uVar5;
    param_1[0x38] = uVar5;
    uVar5 = uVar2 ^ param_1[0x32];
    param_1[0x39] = uVar2;
    param_1[0x3a] = uVar5;
    param_1[0x3b] = uVar5 ^ param_1[0x33];
  }
  else {
    if (param_3 != 0x10) {
      param_1[0x3c] = param_1[param_3 + 0x18];
      param_1[0x3d] = param_1[param_3 + 0x19];
      param_1[0x3e] = param_1[param_3 + 0x1a];
      param_1[0x3f] = param_1[param_3 + 0x1b];
      if (uVar10 < 5) {
        return 0;
      }
      goto LAB_c050dc04;
    }
    puVar9 = (uint *)&UNK_c06df2bc;
    uVar3 = 1;
    puVar1 = param_1;
    while( true ) {
      uVar5 = uVar5 ^ *(uint *)(&DAT_c06e12e4 + ((uVar2 & 0xffff) >> 8) * 4) ^
                      *(uint *)(&DAT_c06e12e4 + ((uVar2 & 0xff) + 0x300) * 4) ^
                      *(uint *)(&DAT_c06e12e4 + (((uVar2 & 0xffffff) >> 0x10) + 0x100) * 4) ^
                      *(uint *)(&DAT_c06e12e4 + ((uVar2 >> 0x18) + 0x200) * 4) ^ uVar3;
      puVar1[4] = uVar5;
      puVar1[5] = uVar5 ^ puVar1[1];
      uVar2 = uVar5 ^ puVar1[1] ^ puVar1[2];
      puVar1[6] = uVar2;
      uVar2 = uVar2 ^ puVar1[3];
      puVar1[7] = uVar2;
      if (param_1 + 0x24 == puVar1) break;
      puVar9 = puVar9 + 1;
      uVar3 = *puVar9;
      puVar1 = puVar1 + 4;
    }
  }
  param_1[0x3c] = param_1[param_3 + 0x18];
  param_1[0x3d] = param_1[param_3 + 0x19];
  param_1[0x3e] = param_1[param_3 + 0x1a];
  param_1[0x3f] = param_1[param_3 + 0x1b];
LAB_c050dc04:
  puVar9 = param_1 + 3;
  uVar2 = 4;
  do {
    puVar9 = puVar9 + 1;
    uVar8 = *puVar9;
    uVar7 = uVar2 & 3;
    uVar3 = uVar2 & 0xfffffffc;
    uVar2 = uVar2 + 1;
    uVar5 = (uVar8 >> 7 & 0x1010101) * 0x1b ^ (uVar8 & 0x7f7f7f7f) << 1;
    uVar4 = (uVar5 >> 7 & 0x1010101) * 0x1b ^ (uVar5 & 0x7f7f7f7f) << 1;
    uVar6 = (uVar4 >> 7 & 0x1010101) * 0x1b ^ (uVar4 & 0x7f7f7f7f) << 1;
    uVar8 = uVar8 ^ uVar6;
    param_1[((uVar7 + uVar10) - uVar3) + 0x3c] =
         uVar5 ^ uVar4 ^ uVar6 ^ (uVar8 >> 0x18 | uVar8 << 8) ^
         ((uVar5 ^ uVar8) >> 8 | (uVar5 ^ uVar8) << 0x18) ^
         ((uVar4 ^ uVar8) >> 0x10 | (uVar4 ^ uVar8) << 0x10);
  } while (uVar2 < uVar10);
  return 0;
}
