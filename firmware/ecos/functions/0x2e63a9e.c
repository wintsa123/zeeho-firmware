// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e62310、FUN_ram_02e6869e、FUN_ram_02e65716、FUN_ram_02e64c68、FUN_ram_02e64f12，使用字符串 " "，并访问全局量 DAT_ram_02e9b590，根据条件分支处理。
// 名称：FUN_ram_02e63a9e
// 地址：0x2e63a9e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e63a9e(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  int unaff_gp;
  int local_34;

  bVar1 = *(byte *)(param_2 + 0x19);
  uVar8 = 1;
  if ((bVar1 & 2) != 0) {
    uVar8 = 2;
  }
  if ((bVar1 & 4) != 0) {
    puVar11 = (undefined1 *)(param_2 + 0x21);
    uVar10 = (uint)*(byte *)(param_2 + 0x20);
    iVar3 = FUN_ram_02e62310(param_2 + 2);
    if (*(int *)(unaff_gp + param_1 * 0x34 + 0x21110) == 0) {
      FUN_ram_02e6869e(unaff_gp + -0x258a0,puVar11,uVar10,bVar1);
    }
    else {
      FUN_ram_02e6869e(unaff_gp + -0x25870,uVar10,bVar1);
      for (puVar9 = puVar11; (int)puVar9 - (int)puVar11 < (int)uVar10; puVar9 = puVar9 + 1) {
        FUN_ram_02e6869e(&DAT_ram_02e9b590,*puVar9);
      }
      FUN_ram_02e6869e("\n");
    }
    puVar4 = (undefined4 *)FUN_ram_02e65716();
    uVar5 = FUN_ram_02e64c68(param_1,iVar3,&local_34);
    *puVar4 = uVar5;
    piVar6 = (int *)FUN_ram_02e65716();
    if (*piVar6 != 0) {
      FUN_ram_02e6869e(unaff_gp + -0x25d4c,unaff_gp + -0x25848,0xb5);
      return 0xffffffff;
    }
    cVar2 = *(char *)(local_34 + 0x20);
    iVar7 = FUN_ram_02e62310(local_34 + 2);
    if (((iVar7 == iVar3) && (cVar2 == '\x01')) && (*(char *)(local_34 + 0x21) == '\0')) {
      uVar8 = 2;
    }
    FUN_ram_02e64f12(param_1,local_34);
  }
  return uVar8;
}
