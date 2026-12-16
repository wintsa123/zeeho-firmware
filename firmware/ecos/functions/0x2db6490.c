// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2ce5e、FUN_ram_02db240e、FUN_ram_02e6869e、FUN_ram_02e472a8，使用字符串 "[PE] Set Audio OUT_STEREO "，并访问全局量 LAB_ram_02db6530，按多分支选择处理路径。
// 名称：FUN_ram_02db6490
// 地址：0x2db6490
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db6490(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 local_24;

  FUN_ram_02d2ce5e(5,&local_24);
  iVar1 = FUN_ram_02db240e(param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (*(uint *)(iVar1 + 0xb4) <= param_2) {
    return 0xffffffe8;
  }
  switch(param_2) {
  case 0:
    FUN_ram_02e6869e("[PE] Set Audio OUT_STEREO\n");
    FUN_ram_02e472a8(0x3c,local_24,0);
    *(undefined4 *)(iVar1 + 0xb8) = 0;
    return 0;
  case 1:
    FUN_ram_02e6869e("[PE] Set Audio OUT_LL\n");
    FUN_ram_02e472a8(0x3c,local_24,1);
    uVar2 = 1;
    goto LAB_ram_02db6530;
  case 2:
    FUN_ram_02e6869e("[PE] Set Audio OUT_RR\n");
    FUN_ram_02e472a8(0x3c,local_24,2);
    uVar2 = 2;
LAB_ram_02db6530:
    *(undefined4 *)(iVar1 + 0xb8) = uVar2;
    return 0;
  case 3:
    pcVar3 = "[PE] Not Support! Audio OUT_LL_AutoADDetect\n";
    break;
  case 4:
    pcVar3 = "[PE] Not Support! Audio OUT_RR_AutoADDetect\n";
    break;
  case 5:
    pcVar3 = "[PE] Not Support! Audio OUT_MixMono\n";
    break;
  default:
    FUN_ram_02e6869e("[PE] Wrong Audio Mode Setting !");
    return 0;
  }
  FUN_ram_02e6869e(pcVar3);
  return 0xffffffe8;
}
