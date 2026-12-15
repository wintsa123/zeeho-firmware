// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6c14e、FUN_ram_02e6c0e8，使用字符串 "Cover"，并访问全局量 LAB_ram_02de5386，根据条件分支处理。
// 名称：FUN_ram_02de5318
// 地址：0x2de5318
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02de5318(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;

  if (param_3 == 0) {
    if (*(char *)(param_2 + 0xc) == 'C') {
LAB_ram_02de5386:
      pcVar4 = "Cover";
      iVar3 = *(int *)(param_1 + 0x188) + 0x811;
      goto LAB_ram_02de53ea;
    }
    if (*(char *)(param_2 + 0xc) == 'R') {
LAB_ram_02de5374:
      pcVar4 = "Remix";
      iVar3 = *(int *)(param_1 + 0x188) + 0x811;
      goto LAB_ram_02de53ea;
    }
    uVar6 = 0;
    uVar7 = 0;
    while( true ) {
      bVar1 = *(byte *)(param_2 + uVar6 + 0xc);
      uVar2 = bVar1 - 0x30;
      if (uVar2 == 0xfffffff9) break;
      if (9 < uVar2) {
        FUN_ram_02e6869e("[ERROR] genre parsing error char of %c\n",(int)(char)bVar1);
        return;
      }
      uVar7 = uVar2 + uVar7 * 10 & 0xff;
      uVar6 = uVar6 + 1 & 0xff;
    }
    if (uVar7 < 0x94) {
      iVar3 = *(int *)(param_1 + 0x188) + 0x811;
      puVar5 = (&PTR_s_Blues_ram_02ea5c2c_ram_02ea697c)[uVar7];
LAB_ram_02de53fc:
      FUN_ram_02e6c14e(iVar3,puVar5,0x1e);
      return;
    }
    iVar3 = *(int *)(param_1 + 0x188) + 0x811;
  }
  else {
    if (1 < (param_3 - 1U & 0xff)) {
      return;
    }
    if (*(char *)(param_2 + 0xf) == 'C') goto LAB_ram_02de5386;
    if (*(char *)(param_2 + 0xf) == 'R') goto LAB_ram_02de5374;
    uVar6 = 0;
    uVar7 = 0;
    while( true ) {
      bVar1 = *(byte *)(param_2 + uVar6 * 2 + (uint)(param_3 - 1U != 0) + 0xd);
      uVar2 = bVar1 - 0x30;
      if (uVar2 == 0xfffffff9) break;
      if (9 < uVar2) {
        FUN_ram_02e6869e("[WARNING] ID3V2 GENRE parse \'%c\' which may not allowed\n",
                         (int)(char)bVar1);
        break;
      }
      uVar7 = uVar2 + uVar7 * 10 & 0xff;
      uVar6 = uVar6 + 1 & 0xff;
    }
    iVar3 = *(int *)(param_1 + 0x188) + 0x811;
    if (uVar7 < 0x94) {
      puVar5 = (&PTR_s_Blues_ram_02ea5c2c_ram_02ea697c)[uVar7];
      goto LAB_ram_02de53fc;
    }
  }
  pcVar4 = "Unknown";
LAB_ram_02de53ea:
  FUN_ram_02e6c0e8(iVar3,pcVar4);
  return;
}
