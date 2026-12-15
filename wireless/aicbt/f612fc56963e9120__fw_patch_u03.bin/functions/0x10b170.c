// 功能：按首参数选择进入或退出测试，并用第二参数上半字节决定交给哪一种测试子模式。
// 名称：FUN_0010b170
// 地址：0x10b170
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_0010b170(uint param_1,uint param_2)

{
  if (param_1 < 10) {
    if (param_1 != 0) {
      if (param_2 < 0x20) {
        FUN_0010afe4(0);
      }
      else if ((param_2 >> 4) - 2 < 2) {
        FUN_0010afe4(1);
      }
    }
  }
  else if (param_1 == 0xff) {
    if (param_2 < 0x20) {
      FUN_0010b0d8(0);
    }
    else if ((param_2 >> 4) - 2 < 2) {
      FUN_0010b0d8(1);
    }
  }
  return;
}
