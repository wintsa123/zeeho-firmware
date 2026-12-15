// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e5c1b4、FUN_ram_02e5cf44、FUN_ram_02e5c224，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e7700c，按多分支选择处理路径。
// 名称：FUN_ram_02e5cd00
// 地址：0x2e5cd00
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5cd00(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;

  switch(param_1) {
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  case 4:
    uVar2 = 4;
    break;
  case 5:
    uVar2 = 5;
    break;
  case 6:
    uVar2 = 6;
    break;
  default:
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_SetCodecFastForward");
    FUN_ram_02e6869e("wrong media id:%d\n",param_1);
    return 7;
  }
  uVar1 = FUN_ram_02e5c1b4(uVar2);
  if (uVar1 != 4) {
    if (uVar1 < 2) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_api.c","DSP_SetCodecFastForward",
                       0x5ef);
      FUN_ram_02e6869e("nowState now allowed:%d\n",uVar1);
      return 0xe;
    }
    FUN_ram_02e5cf44(0,uVar2,4,param_2);
    FUN_ram_02e5c224(uVar2,4);
  }
  return 0;
}
