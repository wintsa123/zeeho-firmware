// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6c14e、FUN_ram_02e6c0e8，使用字符串 "Cover"，并访问全局量 LAB_ram_02ddf03e，根据条件分支处理。
// 名称：FUN_ram_02ddefce
// 地址：0x2ddefce
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddefce(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_gp;

  if (param_5 == 0) {
    cVar1 = *(char *)(param_2 + param_3 + 1);
    if (cVar1 == 'C') {
LAB_ram_02ddf03e:
      pcVar5 = "Cover";
      iVar4 = *(int *)(param_1 + 0x150) + 0x811;
      goto LAB_ram_02ddf0a2;
    }
    if (cVar1 == 'R') {
LAB_ram_02ddf02c:
      pcVar5 = "Remix";
      iVar4 = *(int *)(param_1 + 0x150) + 0x811;
      goto LAB_ram_02ddf0a2;
    }
    uVar7 = 0;
    uVar8 = 0;
    while( true ) {
      bVar2 = *(byte *)(param_3 + 1 + param_2 + uVar8);
      uVar3 = bVar2 - 0x30;
      if (uVar3 == 0xfffffff9) break;
      if (9 < uVar3) {
        FUN_ram_02e6869e("[ERROR] genre parsing error char of %c\n",(int)(char)bVar2);
        return;
      }
      uVar7 = uVar3 + uVar7 * 10 & 0xff;
      uVar8 = uVar8 + 1 & 0xff;
    }
    if (uVar7 < 0x94) {
      iVar4 = *(int *)(param_1 + 0x150) + 0x811;
      uVar6 = *(undefined4 *)(unaff_gp + -0x1f324 + uVar7 * 4);
LAB_ram_02ddf0b0:
      FUN_ram_02e6c14e(iVar4,uVar6,0x1e);
      return;
    }
    iVar4 = *(int *)(param_1 + 0x150) + 0x811;
  }
  else {
    if (1 < (param_5 - 1U & 0xff)) {
      return;
    }
    cVar1 = *(char *)(param_2 + param_3 + 4);
    if (cVar1 == 'C') goto LAB_ram_02ddf03e;
    if (cVar1 == 'R') goto LAB_ram_02ddf02c;
    uVar7 = 0;
    uVar8 = 0;
    while( true ) {
      bVar2 = *(byte *)(param_2 + uVar7 * 2 + param_3 + (uint)(param_5 - 1U != 0) + 2);
      uVar3 = bVar2 - 0x30;
      if (uVar3 == 0xfffffff9) break;
      if (9 < uVar3) {
        FUN_ram_02e6869e("[WARNING] ID3V2 GENRE parse \'%c\' which may not allowed\n",
                         (int)(char)bVar2);
        break;
      }
      uVar8 = uVar3 + uVar8 * 10 & 0xff;
      uVar7 = uVar7 + 1 & 0xff;
    }
    iVar4 = *(int *)(param_1 + 0x150) + 0x811;
    if (uVar8 < 0x94) {
      uVar6 = *(undefined4 *)(unaff_gp + -0x1f324 + uVar8 * 4);
      goto LAB_ram_02ddf0b0;
    }
  }
  pcVar5 = "Unknown";
LAB_ram_02ddf0a2:
  FUN_ram_02e6c0e8(iVar4,pcVar5);
  return;
}
