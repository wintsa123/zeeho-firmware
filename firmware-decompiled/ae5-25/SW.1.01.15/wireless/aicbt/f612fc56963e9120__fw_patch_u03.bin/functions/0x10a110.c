// 功能：当首参数为 1、第二参数非零且对象有效时，在 +0x1c 安装 0x100410 的 Thumb 回调，记录 page_start。
// 名称：entry_0010a110
// 地址：0x10a110
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010a110(int param_1,int param_2)

{
  if (((param_1 == 1) && (param_2 != 0)) && (_DAT_00162724 != 0)) {
    *(undefined4 *)(_DAT_00162724 + 0x1c) = 0x100411;
    func_0x000841f0("page_start\n");
  }
  return;
}
