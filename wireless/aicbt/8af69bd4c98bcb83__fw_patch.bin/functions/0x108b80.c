// 功能：按首参数选择进入或退出测试，并用第二参数上半字节决定交给哪一种测试子模式。
// 名称：FUN_00108b80
// 地址：0x108b80
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

void FUN_00108b80(uint param_1,uint param_2)

{
  if (param_1 < 10) {
    if (param_1 != 0) {
      if (param_2 < 0x20) {
        FUN_001089f4(0);
      }
      else if ((param_2 >> 4) - 2 < 2) {
        FUN_001089f4(1);
      }
    }
  }
  else if (param_1 == 0xff) {
    if (param_2 < 0x20) {
      FUN_00108ae8(0);
    }
    else if ((param_2 >> 4) - 2 < 2) {
      FUN_00108ae8(1);
    }
  }
  return;
}
