// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e05e78、FUN_ram_02e6c046，使用字符串 "duration"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e06020
// 地址：0x2e06020
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e06020(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  iVar6 = *(int *)(param_1 + 0x104);
  pcVar4 = *(char **)(param_1 + 0x118);
  if (iVar6 == 3) {
    return 0;
  }
  if (iVar6 < 3) {
    *(char **)(param_1 + 0x118) = pcVar4 + iVar6;
    uVar5 = *(uint *)(param_1 + 0x248);
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + iVar6;
    *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) - iVar6;
    uVar7 = iVar6 + uVar5;
    *(uint *)(param_1 + 0x248) = uVar7;
    *(uint *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + (iVar6 >> 0x1f) + (uint)(uVar7 < uVar5)
    ;
  }
  else {
    cVar1 = *pcVar4;
    cVar2 = pcVar4[1];
    if (((cVar1 == '\0') && (cVar2 == '\0')) && (pcVar4[2] == '\t')) {
      FUN_ram_02e05e78(param_1,3);
      *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + -3;
      return 0xffffffff;
    }
    *(undefined1 *)(param_1 + 0x180) = 0;
    pcVar4 = pcVar4 + 2;
    iVar3 = FUN_ram_02e6c046(pcVar4,"duration",8);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x180) = 1;
    }
    iVar3 = FUN_ram_02e6c046(pcVar4,"width",5);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x180) = 2;
    }
    iVar3 = FUN_ram_02e6c046(pcVar4,"height",6);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x180) = 3;
    }
    iVar3 = FUN_ram_02e6c046(pcVar4,"filepositions",0xd);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x180) = 4;
      *(undefined4 *)(param_1 + 0x250) = 0;
    }
    iVar3 = FUN_ram_02e6c046(pcVar4,"times",5);
    if ((iVar3 == 0) && (iVar3 = FUN_ram_02e6c046(pcVar4,"timescale",9), iVar3 != 0)) {
      *(undefined1 *)(param_1 + 0x180) = 5;
      *(undefined4 *)(param_1 + 0x250) = 0;
    }
    iVar3 = FUN_ram_02e6c046(pcVar4,"videodatarate",0xd);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x180) = 6;
    }
    iVar3 = FUN_ram_02e6c046(pcVar4,"framerate",9);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x180) = 7;
    }
    iVar3 = FUN_ram_02e6c046(pcVar4,"videocodecid",0xc);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x180) = 8;
    }
    iVar3 = FUN_ram_02e6c046(pcVar4,"audiodatarate",0xd);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x180) = 9;
    }
    iVar3 = FUN_ram_02e6c046(pcVar4,"audiosamplesize",0xf);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x180) = 10;
    }
    iVar3 = FUN_ram_02e6c046(pcVar4,"lasttimestamp",0xd);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x180) = 0xb;
    }
    *(uint *)(param_1 + 0x104) = iVar6 - (CONCAT11(cVar1,cVar2) + 2);
    FUN_ram_02e05e78(param_1);
    if (*(char *)(param_1 + 0x291) == '\0') {
      return 0;
    }
    iVar6 = *(int *)(param_1 + 0x104);
    uVar7 = *(uint *)(param_1 + 0x248);
    *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + iVar6;
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + iVar6;
    *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) - iVar6;
    uVar5 = iVar6 + uVar7;
    *(uint *)(param_1 + 0x248) = uVar5;
    *(uint *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + (iVar6 >> 0x1f) + (uint)(uVar5 < uVar7)
    ;
  }
  *(undefined4 *)(param_1 + 0x104) = 0;
  return 0;
}
