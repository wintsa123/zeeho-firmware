// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a7c6、FUN_ram_02e6869e、FUN_ram_02d1a1b6、FUN_ram_02d19c30，使用字符串 "[ipc]:info seq:0x%x, seq_data:%0x "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d24372
// 地址：0x2d24372
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d24372(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar1 = *(int *)(param_1 + 0x10);
  piVar2 = *(int **)(param_1 + 0xc);
  iVar4 = FUN_ram_02d1a7c6();
  while( true ) {
    if (*piVar2 == iVar1) {
      return 0;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    iVar5 = FUN_ram_02d1a7c6();
    if ((iVar4 + 10) - iVar5 < 0) break;
    FUN_ram_02e6869e("[ipc]:info seq:0x%x, seq_data:%0x\n",iVar1,*piVar2);
    FUN_ram_02d1a1b6(uVar3,*(ushort *)(param_1 + 8) + 0x43 & 0xffffffc0);
    FUN_ram_02d19c30(1);
  }
  FUN_ram_02e6869e("[ipc]:error seq:0x%x, seq_data:%0x\n",iVar1,*piVar2);
  return 0xfffffff6;
}
