// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02d10b6c，使用字符串 "[%s], malloc fail "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e08ab0
// 地址：0x2e08ab0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e08ab0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)FUN_ram_02d1b476(0xd78);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("[%s], malloc fail\n","CT_OGG_Initialize");
    return 0xffffffff;
  }
  FUN_ram_02d10b6c(puVar1,0,0xd78);
  *param_1 = puVar1;
  puVar1[10] = param_8;
  puVar1[0xb] = param_9;
  puVar1[0x20] = param_7;
  *puVar1 = 0;
  puVar1[0x31] = param_10;
  puVar1[0x14] = 0;
  puVar1[0x15] = 0;
  *(undefined1 *)(puVar1 + 0xb3) = 0;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  puVar1[4] = param_5;
  puVar1[5] = param_6;
  puVar1[8] = param_3;
  puVar1[9] = param_4;
  puVar1[0x1d] = 0xffffffff;
  puVar1[0x1e] = 0xffffffff;
  puVar2 = puVar1 + 0xbd;
  do {
    *puVar2 = 0xffffffff;
    puVar2[1] = 0xffffffff;
    puVar2[2] = 0xffffffff;
    puVar2 = puVar2 + 0x54;
  } while (puVar2 != puVar1 + 0x35d);
  puVar1[0x13] = 0x200;
  puVar1[0x359] = 0;
  puVar1[0x12] = 0;
  puVar1[0x16] = 0xffff;
  return 0;
}
