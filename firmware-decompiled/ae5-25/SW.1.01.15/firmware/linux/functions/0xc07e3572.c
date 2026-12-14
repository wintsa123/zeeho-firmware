// 功能：解析 console= 启动参数：拆分设备名和选项/波特率，若以数字开头自动加 ttyS 前缀，解析索引后调用 __add_preferred_console 登记启动控制台。
// 名称：console_setup
// 地址：0xc07e3572
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void console_setup(byte *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  byte abStack_24 [19];
  undefined1 uStack_11;

  if (*param_1 - 0x30 < 10) {
    abStack_24[0] = 0x74;
    abStack_24[1] = 0x74;
    abStack_24[2] = 0x79;
    abStack_24[3] = 0x53;
    abStack_24[4] = 0;
    strncpy((char *)(abStack_24 + 4),(char *)param_1,0xf);
  }
  else {
    strncpy((char *)abStack_24,(char *)param_1,0x13);
  }
  uStack_11 = 0;
  pcVar2 = strchr((char *)param_1,0x2c);
  pcVar6 = pcVar2;
  if (pcVar2 != (char *)0x0) {
    pcVar6 = pcVar2 + 1;
    *pcVar2 = '\0';
  }
  pbVar1 = abStack_24;
  do {
    pbVar5 = pbVar1;
    uVar4 = (uint)*pbVar5;
    if ((uVar4 == 0) || (uVar4 - 0x30 < 10)) break;
    pbVar1 = pbVar5 + 1;
  } while (uVar4 != 0x2c);
  uVar3 = simple_strtoul(pbVar5,0,10);
  *pbVar5 = 0;
  __add_preferred_console_constprop_0(abStack_24,uVar3,pcVar6);
  _DAT_c0839cb0 = 1;
  return;
}
