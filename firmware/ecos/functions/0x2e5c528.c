// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e5d838，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e7700c，按多分支选择处理路径。
// 名称：FUN_ram_02e5c528
// 地址：0x2e5c528
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5c528(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 1:
    uVar1 = 0x41;
    break;
  case 2:
    uVar1 = 0x42;
    break;
  case 3:
    uVar1 = 0x43;
    break;
  case 4:
    uVar1 = 0x44;
    break;
  case 5:
    uVar1 = 0x45;
    break;
  case 6:
    uVar1 = 0x46;
    break;
  case 7:
    uVar1 = 0x47;
    break;
  case 8:
    uVar1 = 0x48;
    break;
  case 9:
    uVar1 = 0x49;
    break;
  case 10:
    uVar1 = 0x4a;
    break;
  default:
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_UpdateBsBufInfo");
    FUN_ram_02e6869e("wrong media id:%d\n",param_1);
    return 0;
  }
  uVar1 = FUN_ram_02e5d838(uVar1);
  return uVar1;
}
