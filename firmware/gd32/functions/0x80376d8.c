// 功能：产测命令 0x11 的处理入口。保存 LED 测试参数至 0x20007e9d 后提交信号 0x26。
// 名称：FUN_080376d8
// 地址：0x80376d8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080376d8(int param_1,uint param_2)

{
  uint uVar1;

  DAT_20007e9d = *(undefined1 *)(param_1 + 1);
  FUN_0802af30(0x26);
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      FUN_080206f0(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0x148,"[ATECurMsg]: i = %d, 0x%x",uVar1,*(undefined1 *)(param_1 + uVar1));
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < param_2);
  }
  return;
}
