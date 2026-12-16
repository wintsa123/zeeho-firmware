// 功能：准备 0x78 字节静音数据。申请共享缓冲后填充 0x55，转交下层提交，并输出 smute 诊断。
// 名称：FUN_00103f98
// 地址：0x103f98
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103f98(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = func_0x0008c3b4(param_1,0x78);
  func_0x000800f0(iVar1 + _DAT_00103fc8,0x55,0x78);
  uVar2 = func_0x0008c3e8(param_1,iVar1);
  func_0x000b4ab8(param_1,uVar2);
  func_0x000841f0(_DAT_00103fcc);
  return;
}
