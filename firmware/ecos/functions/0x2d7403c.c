// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02e6869e、syscall、FUN_ram_02e68ac0、FUN_ram_02e68b0a，使用字符串 "Illegal: ISR code at 0x%08X calls a GSL funct…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7403c
// 地址：0x2d7403c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7403c(int param_1,uint param_2)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_lp;
  longlong lVar5;

  uVar1 = (ulonglong)param_2;
  iVar2 = FUN_ram_02d1bf1a();
  if (iVar2 != 0) {
    FUN_ram_02e6869e("Illegal: ISR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_1 == 0) {
    return 1;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0x30) == 0) {
    lVar5 = FUN_ram_02e68ac0();
    uVar3 = (undefined4)((ulonglong)lVar5 >> 0x20);
    param_2 = 0;
    lVar5 = lVar5 + uVar1;
  }
  else {
    lVar5 = FUN_ram_02e68ac0();
    uVar3 = (undefined4)((ulonglong)lVar5 >> 0x20);
    lVar5 = lVar5 + (ulonglong)param_2;
  }
  FUN_ram_02e68b0a(uVar4,uVar3,lVar5,param_2,0);
  return 0;
}
