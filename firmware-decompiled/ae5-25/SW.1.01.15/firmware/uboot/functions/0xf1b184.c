// 功能：功能未能确认；函数体调用了 FUN_00f58000、FUN_00f57bec。
// 名称：FUN_00f1b184
// 地址：0xf1b184
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f1b184(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_48 [4];
  undefined4 local_44;

  FUN_00f58000(auStack_48,param_1,0x40);
  local_44 = 0;
  uVar1 = FUN_00f57bec(0,auStack_48,0x40);
  uVar2 = *(uint *)(param_1 + 4);
  return uVar1 == (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18);
}
