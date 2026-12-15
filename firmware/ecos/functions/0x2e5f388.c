// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1a41a、FUN_ram_02e6869e、FUN_ram_02d10b6c、FUN_ram_02d1a55c，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02fbf000，按多分支选择处理路径。
// 名称：FUN_ram_02e5f388
// 地址：0x2e5f388
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5f388(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int unaff_gp;

  switch(param_1) {
  default:
    pcVar1 = FUN_ram_02e5e7ce;
    break;
  case 1:
    pcVar1 = FUN_ram_02e5e9e0;
    break;
  case 2:
    pcVar1 = FUN_ram_02e5e926;
    break;
  case 3:
    pcVar1 = FUN_ram_02e5e86c;
  }
  *(code **)(unaff_gp + -0x1ec8c) = pcVar1;
  iVar2 = FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + 0x1298),&DAT_ram_02fbf000);
  if (iVar2 != 0) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_InitPcminfoDump");
    FUN_ram_02e6869e("dsp log mutex lock fail\n");
  }
  FUN_ram_02d10b6c(unaff_gp + 0x12a0,0,0x800);
  iVar2 = FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + 0x1298));
  if (iVar2 != 0) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_InitPcminfoDump");
    FUN_ram_02e6869e("dsp log mutex unlock fail\n");
  }
  *(undefined4 *)(unaff_gp + 0x1294) = 0;
  return;
}
