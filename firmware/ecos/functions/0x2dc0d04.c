// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02e6c108、FUN_ram_02d10b6c、FUN_ram_02dc0e8a，使用字符串 "VIDEO_TS/"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc0d04
// 地址：0x2dc0d04
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc0d04(int param_1,uint param_2,int param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_4 == (char *)0x0) {
    param_4 = "VIDEO_TS/";
  }
  iVar3 = param_1 + 0x21c;
  if (param_2 == 0) {
    FUN_ram_02e6c0e8(iVar3);
    FUN_ram_02e6c0a2(iVar3,"VIDEO_TS.VOB");
  }
  else {
    iVar1 = FUN_ram_02e6c108(param_4);
    FUN_ram_02e6c0e8(iVar3,param_4);
    FUN_ram_02e6c0a2(iVar3,"VTS_00_0.VOB");
    iVar1 = param_1 + iVar1;
    *(char *)(iVar1 + 0x220) = (char)(param_2 / 10) + '0';
    *(char *)(iVar1 + 0x221) = (char)(param_2 % 10) + '0';
    if (param_3 == 0) {
      *(undefined1 *)(iVar1 + 0x223) = 0x31;
    }
  }
  if (param_1 != 0) {
    FUN_ram_02d10b6c(param_1 + 0x4b0,0,0x14);
    *(undefined4 *)(param_1 + 0x4c4) = 0;
    *(undefined4 *)(param_1 + 0x4c8) = 0;
    *(undefined4 *)(param_1 + 0x4cc) = 0;
  }
  iVar3 = FUN_ram_02dc0e8a(iVar3,1);
  *(int *)(param_1 + 0x39c) = iVar3;
  if (iVar3 < 0) {
    uVar2 = 0xf14;
  }
  else {
    iVar3 = FUN_ram_02dc1028(iVar3,*(undefined4 *)(param_1 + 0x3e0),0);
    if (-1 < iVar3) {
      FUN_ram_02dc1446(*(undefined4 *)(param_1 + 0x39c));
      return 0;
    }
    FUN_ram_02dc0f6e(*(undefined4 *)(param_1 + 0x39c));
    uVar2 = 0xf0a;
  }
  FUN_ram_02e6869e("[PE]Error: [%s]  line:[%d]\n","PE_DVD_SetPlaybackFileName",uVar2);
  return 0xfffffffa;
}
