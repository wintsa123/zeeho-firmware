// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: _nbits<=EC_SYM_BITS"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d34a72
// 地址：0x2d34a72
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d34a72(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint extraout_a2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;

  uVar5 = CONCAT44(param_2,param_1);
  if (8 < param_3) {
    uVar5 = FUN_ram_02d31168("assertion failed: _nbits<=EC_SYM_BITS","celt/entenc.c",0xd9);
    param_3 = extraout_a2;
  }
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  puVar1 = (undefined4 *)uVar5;
  uVar4 = -param_3 + 8;
  uVar3 = (1 << (param_3 & 0x1f)) + -1 << (uVar4 & 0x1f);
  if (puVar1[6] != 0) {
    *(byte *)*puVar1 = *(byte *)*puVar1 & ~(byte)uVar3 | (byte)(iVar2 << (uVar4 & 0x1f));
    return;
  }
  if (-1 < (int)puVar1[10]) {
    puVar1[10] = puVar1[10] & ~uVar3 | iVar2 << (uVar4 & 0x1f);
    return;
  }
  if (0x80000000U >> (param_3 & 0x1f) < (uint)puVar1[7]) {
    puVar1[0xb] = 0xffffffff;
    return;
  }
  puVar1[8] = puVar1[8] & ~(uVar3 << 0x17) | iVar2 << (-param_3 + 0x1f & 0x1f);
  return;
}
