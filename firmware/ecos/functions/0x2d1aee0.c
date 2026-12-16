// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02e6869e、syscall、FUN_ram_02e6a0cc、FUN_ram_02d10b6c，使用字符串 "Illegal: ISR code at 0x%08X calls a GSL funct…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1aee0
// 地址：0x2d1aee0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d1aee0(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,int param_6,
                int *param_7)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Illegal: ISR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if ((param_2 != 0) && (param_5 != 0)) {
    if (param_5 < 0x444) {
      FUN_ram_02e6869e("warning: min task stack is %d\n",0x444);
      param_5 = 0x444;
    }
    if (0x1d < param_4) {
      FUN_ram_02e6869e("warning: lowest task prio is %d\n",0x1e);
      param_4 = 0x1e;
    }
    iVar1 = FUN_ram_02e6a0cc(param_5 + 0x128);
    if (iVar1 != 0) {
      FUN_ram_02d10b6c(iVar1 + 0x128,0x5a,param_5);
      FUN_ram_02d1c75e(unaff_gp + -0x1ac2c,iVar1);
      iVar2 = iVar1 + 0x104;
      if (param_1 != 0) {
        FUN_ram_02d10b6c(iVar2,0,0x21);
        FUN_ram_02e6c14e(iVar2,param_1,0x20);
      }
      FUN_ram_02e687fe(param_4,param_2,param_3,iVar2,iVar1 + 0x128,param_5,iVar1 + 0x100,iVar1 + 8);
      *param_7 = iVar1;
      *(int **)(iVar1 + 4) = param_7;
      if (param_6 == 1) {
        FUN_ram_02e6887e(*(undefined4 *)(iVar1 + 0x100));
      }
      return 0;
    }
  }
  return 1;
}
