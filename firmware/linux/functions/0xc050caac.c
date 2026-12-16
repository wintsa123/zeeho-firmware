// 功能：3DES EDE 加密：依次使用三段 DES 子密钥对输入块执行加密-解密-加密变换，输出 8 字节密文。
// 名称：des3_ede_encrypt
// 地址：0xc050caac
// 组件：Linux
// 反编译器：Ghidra 12.2

void des3_ede_encrypt(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  uVar2 = param_3[1] >> 0x1c | param_3[1] << 4;
  uVar1 = (*param_3 ^ uVar2) & 0xf0f0f0f0;
  uVar2 = uVar2 ^ uVar1;
  uVar1 = uVar1 ^ *param_3;
  uVar2 = uVar2 >> 0x14 | uVar2 << 0xc;
  uVar3 = (uVar1 ^ uVar2) & 0xffff0000;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = (uVar2 ^ uVar3) >> 0xe | uVar2 << 0x12;
  uVar3 = (uVar1 ^ uVar2) & 0xcccccccc;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 >> 0x1a | uVar2 << 6;
  uVar3 = (uVar1 ^ uVar2) & 0xff00ff00;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = (uVar2 ^ uVar3) >> 7 | uVar2 << 0x19;
  uVar3 = (uVar1 ^ uVar2) & 0xaaaaaaaa;
  uVar1 = uVar1 ^ uVar3;
  uVar3 = uVar3 ^ uVar2;
  uVar2 = uVar1 >> 0x1f | uVar1 << 1;
  iVar7 = param_1 + 0x50;
  do {
    iVar6 = iVar7 + 0x10;
    uVar5 = *(uint *)(iVar7 + -0x10) ^ uVar3;
    uVar4 = *(uint *)(iVar7 + -0xc) ^ uVar3;
    uVar1 = uVar4 >> 4;
    uVar2 = uVar2 ^ *(uint *)(&DAT_c06ddabc + ((uVar4 & 0x3ff) >> 4) * 4) ^
                    *(uint *)(&DAT_c06ddbbc + ((uVar5 & 0x3fffffff) >> 0x18) * 4) ^
                    *(uint *)(&DAT_c06ddcbc + (uVar5 & 0x3f) * 4) ^
                    *(uint *)(&DAT_c06dddbc + ((uVar5 & 0x3fff) >> 8) * 4) ^
                    *(uint *)(&DAT_c06ddebc + ((uVar5 & 0x3fffff) >> 0x10) * 4) ^
                    *(uint *)(&DAT_c06ddfbc + ((uVar1 | (uVar4 & 3) << 0x1c) >> 0x18) * 4) ^
                    *(uint *)(&DAT_c06de0bc + ((uVar1 & 0x3fff) >> 8) * 4) ^
                    *(uint *)(&DAT_c06de1bc + ((uVar1 & 0x3fffff) >> 0x10) * 4);
    uVar5 = *(uint *)(iVar7 + -8) ^ uVar2;
    uVar4 = *(uint *)(iVar7 + -4) ^ uVar2;
    uVar1 = uVar4 >> 4;
    uVar3 = *(uint *)(&DAT_c06ddcbc + (uVar5 & 0x3f) * 4) ^
            *(uint *)(&DAT_c06ddabc + ((uVar4 & 0x3ff) >> 4) * 4) ^ uVar3 ^
            *(uint *)(&DAT_c06ddbbc + ((uVar5 & 0x3fffffff) >> 0x18) * 4) ^
            *(uint *)(&DAT_c06dddbc + ((uVar5 & 0x3fff) >> 8) * 4) ^
            *(uint *)(&DAT_c06ddebc + ((uVar5 & 0x3fffff) >> 0x10) * 4) ^
            *(uint *)(&DAT_c06ddfbc + ((uVar1 | (uVar4 & 3) << 0x1c) >> 0x18) * 4) ^
            *(uint *)(&DAT_c06de0bc + ((uVar1 & 0x3fff) >> 8) * 4) ^
            *(uint *)(&DAT_c06de1bc + ((uVar1 & 0x3fffff) >> 0x10) * 4);
    iVar7 = iVar6;
  } while (param_1 + 0xd0 != iVar6);
  iVar7 = param_1 + 0xd0;
  do {
    iVar6 = iVar7 + 0x10;
    uVar5 = *(uint *)(iVar7 + -0x10) ^ uVar2;
    uVar4 = *(uint *)(iVar7 + -0xc) ^ uVar2;
    uVar1 = uVar4 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_c06ddabc + ((uVar4 & 0x3ff) >> 4) * 4) ^
                    *(uint *)(&DAT_c06ddbbc + ((uVar5 & 0x3fffffff) >> 0x18) * 4) ^
                    *(uint *)(&DAT_c06ddcbc + (uVar5 & 0x3f) * 4) ^
                    *(uint *)(&DAT_c06dddbc + ((uVar5 & 0x3fff) >> 8) * 4) ^
                    *(uint *)(&DAT_c06ddebc + ((uVar5 & 0x3fffff) >> 0x10) * 4) ^
                    *(uint *)(&DAT_c06ddfbc + ((uVar1 | (uVar4 & 3) << 0x1c) >> 0x18) * 4) ^
                    *(uint *)(&DAT_c06de0bc + ((uVar1 & 0x3fff) >> 8) * 4) ^
                    *(uint *)(&DAT_c06de1bc + ((uVar1 & 0x3fffff) >> 0x10) * 4);
    uVar5 = *(uint *)(iVar7 + -8) ^ uVar3;
    uVar4 = *(uint *)(iVar7 + -4) ^ uVar3;
    uVar1 = uVar4 >> 4;
    uVar2 = *(uint *)(&DAT_c06ddcbc + (uVar5 & 0x3f) * 4) ^
            *(uint *)(&DAT_c06ddabc + ((uVar4 & 0x3ff) >> 4) * 4) ^ uVar2 ^
            *(uint *)(&DAT_c06ddbbc + ((uVar5 & 0x3fffffff) >> 0x18) * 4) ^
            *(uint *)(&DAT_c06dddbc + ((uVar5 & 0x3fff) >> 8) * 4) ^
            *(uint *)(&DAT_c06ddebc + ((uVar5 & 0x3fffff) >> 0x10) * 4) ^
            *(uint *)(&DAT_c06ddfbc + ((uVar1 | (uVar4 & 3) << 0x1c) >> 0x18) * 4) ^
            *(uint *)(&DAT_c06de0bc + ((uVar1 & 0x3fff) >> 8) * 4) ^
            *(uint *)(&DAT_c06de1bc + ((uVar1 & 0x3fffff) >> 0x10) * 4);
    iVar7 = iVar6;
  } while (param_1 + 0x150 != iVar6);
  iVar7 = param_1 + 0x150;
  do {
    iVar6 = iVar7 + 0x10;
    uVar4 = *(uint *)(iVar7 + -0x10) ^ uVar3;
    uVar5 = *(uint *)(iVar7 + -0xc) ^ uVar3;
    uVar1 = uVar5 >> 4;
    uVar2 = uVar2 ^ *(uint *)(&DAT_c06ddabc + ((uVar5 & 0x3ff) >> 4) * 4) ^
                    *(uint *)(&DAT_c06ddbbc + ((uVar4 & 0x3fffffff) >> 0x18) * 4) ^
                    *(uint *)(&DAT_c06ddcbc + (uVar4 & 0x3f) * 4) ^
                    *(uint *)(&DAT_c06dddbc + ((uVar4 & 0x3fff) >> 8) * 4) ^
                    *(uint *)(&DAT_c06ddebc + ((uVar4 & 0x3fffff) >> 0x10) * 4) ^
                    *(uint *)(&DAT_c06ddfbc + ((uVar1 | (uVar5 & 3) << 0x1c) >> 0x18) * 4) ^
                    *(uint *)(&DAT_c06de0bc + ((uVar1 & 0x3fff) >> 8) * 4) ^
                    *(uint *)(&DAT_c06de1bc + ((uVar1 & 0x3fffff) >> 0x10) * 4);
    uVar5 = *(uint *)(iVar7 + -8) ^ uVar2;
    uVar4 = *(uint *)(iVar7 + -4) ^ uVar2;
    uVar1 = uVar4 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_c06ddcbc + (uVar5 & 0x3f) * 4) ^
                    *(uint *)(&DAT_c06ddabc + ((uVar4 & 0x3ff) >> 4) * 4) ^
            *(uint *)(&DAT_c06ddbbc + ((uVar5 & 0x3fffffff) >> 0x18) * 4) ^
            *(uint *)(&DAT_c06dddbc + ((uVar5 & 0x3fff) >> 8) * 4) ^
            *(uint *)(&DAT_c06ddebc + ((uVar5 & 0x3fffff) >> 0x10) * 4) ^
            *(uint *)(&DAT_c06ddfbc + ((uVar1 | (uVar4 & 3) << 0x1c) >> 0x18) * 4) ^
            *(uint *)(&DAT_c06de0bc + ((uVar1 & 0x3fff) >> 8) * 4) ^
            *(uint *)(&DAT_c06de1bc + ((uVar1 & 0x3fffff) >> 0x10) * 4);
    iVar7 = iVar6;
  } while (param_1 + 0x1d0 != iVar6);
  uVar3 = uVar3 >> 1 | uVar3 << 0x1f;
  uVar1 = (uVar2 ^ uVar3) & 0xaaaaaaaa;
  uVar2 = uVar1 ^ uVar2;
  uVar3 = uVar3 ^ uVar1;
  uVar1 = uVar2 >> 0x19;
  uVar2 = uVar1 | uVar2 << 7;
  uVar4 = (uVar3 ^ uVar2) & 0xff00ff00;
  uVar3 = uVar3 ^ uVar4;
  uVar1 = (uVar2 ^ uVar4) >> 6 | uVar1 << 0x1a;
  uVar2 = (uVar3 ^ uVar1) & 0xcccccccc;
  uVar1 = uVar1 ^ uVar2;
  uVar3 = uVar3 ^ uVar2;
  uVar2 = uVar1 >> 0x12;
  uVar1 = uVar2 | uVar1 << 0xe;
  uVar4 = (uVar3 ^ uVar1) & 0xffff0000;
  uVar3 = uVar3 ^ uVar4;
  uVar1 = (uVar1 ^ uVar4) >> 0xc;
  uVar2 = uVar1 | uVar2 << 0x14;
  uVar4 = (uVar3 ^ uVar2) & 0xf0f0f0f0;
  *param_2 = uVar3 ^ uVar4;
  param_2[1] = (uVar2 ^ uVar4) >> 4 | uVar1 << 0x1c;
  return;
}
