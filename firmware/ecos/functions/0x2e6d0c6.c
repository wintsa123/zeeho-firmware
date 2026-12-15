// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6cf24、FUN_ram_02e6a3fa，使用字符串 " "，并访问全局量 DAT_ram_02eace90，包含循环遍历。
// 名称：FUN_ram_02e6d0c6
// 地址：0x2e6d0c6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d0c6(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int unaff_gp;
  undefined1 auStack_38 [8];

  puVar2 = (undefined4 *)(unaff_gp + -0x237a0);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    FUN_ram_02e6869e(unaff_gp + -0x23c10,*puVar2,puVar2[1],puVar2[2]);
    puVar2 = puVar2 + 3;
  } while (iVar3 != 5);
  FUN_ram_02e6869e(unaff_gp + -0x23bf8,*(undefined4 *)(unaff_gp + -0x1e638));
  piVar5 = param_1 + 3;
  iVar3 = param_2 << 1;
  FUN_ram_02e6cf24(*param_1 - param_2,iVar3,unaff_gp + -0x23be4);
  iVar4 = 0;
  do {
    FUN_ram_02e6a3fa(auStack_38,unaff_gp + -0x23be0,iVar4);
    iVar1 = *piVar5;
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + 1;
    FUN_ram_02e6cf24(iVar1 - param_2,iVar3,auStack_38);
  } while (iVar4 != 0x1c);
  FUN_ram_02e6cf24(param_1[0x1f] - param_2,iVar3,unaff_gp + -0x23bdc);
  FUN_ram_02e6cf24(param_1[0x20] - param_2,iVar3,unaff_gp + -0x23bd8);
  FUN_ram_02e6cf24(param_1[0x21] - param_2,iVar3,unaff_gp + -0x23bd4);
  FUN_ram_02e6cf24(param_1[0x22] - param_2,iVar3,&DAT_ram_02eace90);
  FUN_ram_02e6869e("\n");
  return;
}
