// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、coprocessor_moveto、coproc_moveto_Invalidate_Entire_Data_by_Index、coproc_moveto_Data_Synchronization，操作全局量 LAB_00f05620，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f0555c
// 地址：0xf0555c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0555c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr14;

  uVar8 = coprocessor_movefromRt(0xf,1,1,in_cr0,in_cr0);
  iVar3 = 0;
  do {
    uVar1 = iVar3 * 2;
    if ((uVar8 >> (iVar3 * 3 & 0xffU) & 7) - 2 < 3) {
      coprocessor_moveto(0xf,2,0,uVar1,in_cr0,in_cr0);
      uVar5 = coprocessor_movefromRt(0xf,1,0,in_cr0,in_cr0);
      uVar2 = (uVar5 & 0x1fff) >> 3;
      uVar6 = (uVar5 & 0xfffffff) >> 0xd;
      iVar4 = (uVar5 & 7) + 4;
      uVar5 = uVar2 + 1;
      iVar9 = -1;
      while( true ) {
        uVar5 = uVar5 >> 1;
        iVar7 = iVar9 + 1;
        if (uVar5 == 0) break;
        iVar9 = iVar7;
      }
      if ((uVar2 + 1 & uVar2) != 0) {
        iVar7 = iVar9 + 2;
      }
      if (param_1 == 1) {
        do {
          uVar5 = uVar6;
          do {
            coproc_moveto_Invalidate_Entire_Data_by_Index
                      (uVar1 | uVar2 << (0x20U - iVar7 & 0xff) | uVar5 << iVar4);
            bVar10 = uVar5 != 0;
            uVar5 = uVar5 - 1;
          } while (bVar10);
          bVar10 = uVar2 != 0;
          uVar2 = uVar2 - 1;
        } while (bVar10);
      }
      else {
        if (param_1 != 2) goto LAB_00f05620;
        do {
          uVar5 = uVar6;
          do {
            coprocessor_moveto(0xf,0,2,uVar1 | uVar2 << (0x20U - iVar7 & 0xff) | uVar5 << iVar4,
                               in_cr7,in_cr14);
            bVar10 = uVar5 != 0;
            uVar5 = uVar5 - 1;
          } while (bVar10);
          bVar10 = uVar2 != 0;
          uVar2 = uVar2 - 1;
        } while (bVar10);
      }
      coproc_moveto_Data_Synchronization(0);
    }
LAB_00f05620:
    iVar3 = iVar3 + 1;
    if (iVar3 == 7) {
      return;
    }
  } while( true );
}
