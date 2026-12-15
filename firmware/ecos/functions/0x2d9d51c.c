// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1c09a、FUN_ram_02d1c118、FUN_ram_02d9c31a、FUN_ram_02d9c36e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d9d51c
// 地址：0x2d9d51c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d9d51c(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;

  cVar1 = *(char *)(*(int *)(param_1 + 0x1d4) + 0x2d2cf);
  uVar2 = *(uint *)(*(int *)(unaff_gp + -0x1a34) + 0x30);
  uVar3 = *(uint *)(*(int *)(unaff_gp + -0x1a34) + 0x34);
  if (((*(byte *)(unaff_gp + 0x2e0) >> 3 & 1) != 0) && ((_DAT_ram_9c00d04c >> 4 & 1) != 0)) {
    do {
    } while (_DAT_ram_9c00d05c != 0);
    _DAT_ram_9c00d048 = 1;
    _DAT_ram_9c00d000 = _DAT_ram_9c00d05c;
    _DAT_ram_9c00d050 = _DAT_ram_9c00d05c;
    _DAT_ram_9c00d058 = _DAT_ram_9c00d05c;
  }
  *(undefined4 *)(unaff_gp + -0x1e134) = 0;
  FUN_ram_02d1c09a(3,0x1f,0x66,0x67);
  FUN_ram_02d1c118(3,0x1f,0x66,0x67);
  _DAT_ram_9c00df04 = uVar2 & 0xffff;
  _DAT_ram_9c00df68 = uVar3 >> 0x10 & 3;
  _DAT_ram_9c00df18 = uVar3;
  if (cVar1 == '\0') {
    FUN_ram_02d9c31a();
    return;
  }
  FUN_ram_02d9c36e();
  return;
}
