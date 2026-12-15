// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e40ba2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e3bf94
// 地址：0x2e3bf94
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3bf94(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;
  int local_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];

  iVar3 = unaff_gp + 0x8f4;
  iVar2 = *(int *)(unaff_gp + 0xe94);
  if (param_2 == 1) {
    iVar1 = iVar3 + param_1 * 0x78;
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 2;
    *(undefined4 *)(iVar2 + 0x904) = 8;
    *(undefined4 *)(iVar2 + 0x908) = 0xa000;
    *(undefined4 *)(iVar2 + 0x90c) = 0xa000;
    *(undefined4 *)(iVar2 + 0x910) = 0x100;
    *(undefined4 *)(iVar2 + 0x914) = 0x100;
    FUN_ram_02e40ba2(&local_30,auStack_2c,auStack_28,auStack_24);
    iVar2 = *(int *)(unaff_gp + 0xe94);
    if (local_30 == 0) {
      *(undefined4 *)(iVar2 + 0x918) = 0x100;
    }
    else {
      *(undefined4 *)(iVar2 + 0x918) = 0xff;
    }
    *(undefined4 *)(iVar2 + 0x91c) = 0xfe00;
  }
  else if (param_2 == 0) {
    iVar1 = iVar3 + param_1 * 0x78;
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 2;
    *(undefined4 *)(iVar2 + 0x904) = 8;
    *(undefined4 *)(iVar2 + 0x908) = 0xe400;
    *(undefined4 *)(iVar2 + 0x90c) = 0xe400;
    *(undefined4 *)(iVar2 + 0x910) = 0x100;
    *(undefined4 *)(iVar2 + 0x914) = 0x100;
    *(undefined4 *)(iVar2 + 0x918) = 0x126;
    *(undefined4 *)(iVar2 + 0x91c) = 0xff00;
  }
  *(undefined4 *)(*(int *)(unaff_gp + 0xe94) + 0x900) =
       *(undefined4 *)(iVar3 + param_1 * 0x78 + 0x54);
  return 0;
}
