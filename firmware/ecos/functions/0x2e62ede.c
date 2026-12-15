// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e6c108、FUN_ram_02d1a41a、FUN_ram_02e640ae、FUN_ram_02d1a55c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e62ede
// 地址：0x2e62ede
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e62ede(int param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;
  undefined1 auStack_58 [8];
  int local_50;

  FUN_ram_02e6339a(unaff_gp + -0x259a4,unaff_gp + -0x252b8,5);
  uVar1 = FUN_ram_02e6c108(param_3);
  iVar3 = *param_2;
  if (uVar1 == 0) {
    uVar2 = 0;
    if (iVar3 != *(int *)(unaff_gp + param_1 * 0x34 + 0x21114)) {
      uVar2 = 2;
    }
  }
  else if (uVar1 < 0x301) {
    FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1de70));
    iVar3 = FUN_ram_02e640ae(param_1,iVar3,param_3,0,auStack_58);
    if (iVar3 == 0) {
      FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de70));
      *param_2 = local_50;
      uVar2 = 0;
    }
    else {
      FUN_ram_02e6869e(unaff_gp + -0x259d4,unaff_gp + -0x25994,0x22);
      uVar2 = 0xffffffff;
      FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de70));
    }
  }
  else {
    uVar2 = 0x3c;
  }
  return uVar2;
}
