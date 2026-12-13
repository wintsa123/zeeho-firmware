// 功能：功能未能确认；函数体调用了 FUN_00f19ce4、FUN_00f57fa0。
// 名称：FUN_00f08754
// 地址：0xf08754
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f08754(void)

{
  undefined1 auStack_108 [260];

  FUN_00f19ce4("\n\n%s\n\n","U-Boot 2014.04 (Aug 11 2026 - 15:21:42)");
  FUN_00f57fa0(auStack_108,0,0x100);
  FUN_00f58d88(auStack_108,"%s[MEM_MD5] %s%s\n",&DAT_00f6148b,"79f865a4bd2654b50908edc9b7765d32",
               &DAT_00f614b6);
  FUN_00f3e768(auStack_108);
  return 0;
}
