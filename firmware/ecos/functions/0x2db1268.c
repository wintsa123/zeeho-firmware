// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db023e、FUN_ram_02da2fda、FUN_ram_02db1238，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02db1268
// 地址：0x2db1268
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02db1268(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02db023e();
  uVar2 = *(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x30) + 0x81e;
  *(uint *)(iVar1 + 0x28) = uVar2 & 0xffffffe0;
  *(short *)(param_1 + 0x42) = (short)(uVar2 >> 10);
  *(ushort *)(param_1 + 0x40) = (ushort)uVar2 & 0x3e0;
  *(uint *)(unaff_gp + 0x1b178) =
       1 << (*(uint *)(iVar1 + 0x38) & 0x1f) | *(uint *)(unaff_gp + 0x1b178);
  FUN_ram_02da2fda(0);
  if ((_DAT_ram_9c0036e4 & 0x200) != 0) {
    _DAT_ram_9c0036e4 = 0x4000;
    do {
    } while ((_DAT_ram_9c0036f4 >> 6 & 1) == 0);
  }
  FUN_ram_02db1238();
  *(int *)(iVar1 + 0x90) = *(int *)(iVar1 + 0x90) + 1;
  *(undefined1 *)(iVar1 + 0x2c) = 0;
  return;
}
