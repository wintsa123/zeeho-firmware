// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f415f0、FUN_00f45584、FUN_00f41968、FUN_00f4186c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f43d80
// 地址：0xf43d80
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f43d80(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = FUN_00f415f0();
  if (uVar2 != 0) {
    return uVar2;
  }
  bVar1 = *(byte *)((int)param_1 + 6);
  if ((bVar1 & 0x20) == 0) {
    return bVar1 & 0x20;
  }
  if ((bVar1 & 0x40) != 0) {
    iVar3 = FUN_00f45584(*(undefined1 *)(*param_1 + 1),param_1 + 9,param_1[6],1);
    if (iVar3 != 0) {
      return 1;
    }
    *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) & 0xbf;
  }
  uVar2 = FUN_00f41968(*param_1,param_1[7]);
  if (uVar2 == 0) {
    iVar4 = param_1[8];
    *(byte *)(iVar4 + 0xb) = *(byte *)(iVar4 + 0xb) | 0x20;
    *(char *)(iVar4 + 0x1c) = (char)param_1[3];
    *(char *)(iVar4 + 0x1d) = (char)((uint)param_1[3] >> 8);
    *(char *)(iVar4 + 0x1e) = (char)*(undefined2 *)((int)param_1 + 0xe);
    *(undefined1 *)(iVar4 + 0x1f) = *(undefined1 *)((int)param_1 + 0xf);
    iVar3 = param_1[4];
    *(undefined1 *)(iVar4 + 0x16) = 0;
    *(char *)(iVar4 + 0x1a) = (char)iVar3;
    *(char *)(iVar4 + 0x14) = (char)((uint)iVar3 >> 0x10);
    *(char *)(iVar4 + 0x15) = (char)((uint)iVar3 >> 0x18);
    *(undefined1 *)(iVar4 + 0x18) = 0x21;
    *(undefined1 *)(iVar4 + 0x19) = 0x46;
    *(char *)(iVar4 + 0x1b) = (char)((uint)iVar3 >> 8);
    *(undefined1 *)(iVar4 + 0x17) = 0;
    *(undefined1 *)(iVar4 + 0x12) = 0;
    *(undefined1 *)(iVar4 + 0x13) = 0;
    *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) & 0xdf;
    *(undefined1 *)(*param_1 + 4) = 1;
    uVar2 = FUN_00f4186c(*param_1);
    return uVar2;
  }
  return uVar2;
}
