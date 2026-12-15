// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6c14e、FUN_ram_02e6c0e8，使用字符串 "Cover"，并访问全局量 LAB_ram_02e21f5c，根据条件分支处理。
// 名称：FUN_ram_02e21ef2
// 地址：0x2e21ef2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e21ef2(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;

  if (param_3 == 0) {
    if (*(char *)(param_2 + 0xc) == 'C') {
LAB_ram_02e21f5c:
      pcVar3 = "Cover";
      goto LAB_ram_02e21f68;
    }
    if (*(char *)(param_2 + 0xc) == 'R') {
LAB_ram_02e21f4e:
      pcVar3 = "Remix";
      goto LAB_ram_02e21f68;
    }
    uVar5 = 0;
    uVar6 = 0;
    while( true ) {
      bVar1 = *(byte *)(param_2 + uVar5 + 0xc);
      uVar2 = bVar1 - 0x30;
      if (uVar2 == 0xfffffff9) break;
      if (9 < uVar2) {
        FUN_ram_02e6869e("[ERROR] genre parsing error char of %c\n",(int)(char)bVar1);
        return;
      }
      uVar6 = uVar2 + uVar6 * 10 & 0xff;
      uVar5 = uVar5 + 1 & 0xff;
    }
    if (uVar6 < 0x94) {
      puVar4 = (&PTR_s_Blues_ram_02ea5c2c_ram_02eacc14)[uVar6];
LAB_ram_02e21fce:
      FUN_ram_02e6c14e(param_1 + 0x811,puVar4,0x1e);
      return;
    }
  }
  else {
    if (1 < (param_3 - 1U & 0xff)) {
      return;
    }
    if (*(char *)(param_2 + 0xf) == 'C') goto LAB_ram_02e21f5c;
    if (*(char *)(param_2 + 0xf) == 'R') goto LAB_ram_02e21f4e;
    uVar5 = 0;
    uVar6 = 0;
    while( true ) {
      bVar1 = *(byte *)(param_2 + uVar5 * 2 + (uint)(param_3 - 1U != 0) + 0xd);
      uVar2 = bVar1 - 0x30;
      if (uVar2 == 0xfffffff9) break;
      if (9 < uVar2) {
        FUN_ram_02e6869e("[WARNING] ID3V2 GENRE parse \'%c\' which may not allowed\n",
                         (int)(char)bVar1);
        break;
      }
      uVar6 = uVar2 + uVar6 * 10 & 0xff;
      uVar5 = uVar5 + 1 & 0xff;
    }
    if (uVar6 < 0x94) {
      puVar4 = (&PTR_s_Blues_ram_02ea5c2c_ram_02eacc14)[uVar6];
      goto LAB_ram_02e21fce;
    }
  }
  pcVar3 = "Unknown";
LAB_ram_02e21f68:
  FUN_ram_02e6c0e8(param_1 + 0x811,pcVar3);
  return;
}
