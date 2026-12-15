// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d88072、FUN_ram_02e6869e、FUN_ram_02da3130，使用字符串 "FullTrack:%X,Buffered time:"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7df94
// 地址：0x2d7df94
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7df94(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int unaff_gp;

  piVar3 = *(int **)(param_1 + 0x10c);
  if (*(char *)(unaff_gp + -0x1e370) == '\0') {
    uVar2 = piVar3[0x22];
    if (*piVar3 == 1) {
      if ((piVar3[0x27] & uVar2) != uVar2) {
        if (piVar3[0x29] == 0) {
          if ((piVar3[0x27] & uVar2) != *(uint *)(param_2 + 4)) {
            return 0;
          }
          iVar1 = FUN_ram_02d88072();
          if (iVar1 != 3) {
            return 0;
          }
          uVar2 = *(uint *)(param_2 + 4);
        }
        else {
          uVar2 = piVar3[0x29];
        }
      }
      if (*(int *)(unaff_gp + -0x1defc) == 0x803) {
        FUN_ram_02e6869e("FullTrack:%X,Buffered time:",uVar2);
      }
      iVar4 = piVar3[6];
      iVar1 = *(int *)(iVar4 + 0xd4);
      if ((iVar1 != 0) && (*(int *)(unaff_gp + -0x1defc) == 0x803)) {
        FUN_ram_02e6869e("PV:%lld|",iVar1,*(undefined4 *)(iVar1 + 0x340),
                         *(undefined4 *)(iVar1 + 0x344));
      }
      iVar1 = *(int *)(iVar4 + 0xd0);
      if ((iVar1 != 0) && (*(int *)(unaff_gp + -0x1defc) == 0x803)) {
        FUN_ram_02e6869e("PA:%lld|",iVar1,*(undefined4 *)(iVar1 + 0x340),
                         *(undefined4 *)(iVar1 + 0x344));
      }
      if ((uVar2 & 1) == 0) {
        if ((uVar2 & 2) != 0) {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 1;
      }
      FUN_ram_02da3130(uVar2,1,param_1);
    }
  }
  return 0;
}
