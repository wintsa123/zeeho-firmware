// 功能：解析启动参数 rdinit：把指定的 ramdisk 初始化程序路径保存到全局 _DAT_c0836008，并把已保存的用户态 init 参数数组 DAT_c0803a90 的其余槽位(下标1..0x1f)清空，返回1表示参数已被接受。
// 名称：rdinit_setup
// 地址：0xc07de396
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rdinit_setup(undefined4 param_1)

{
  int iVar1;

  iVar1 = 1;
  _DAT_c0836008 = param_1;
  do {
    (&DAT_c0803a90)[iVar1] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  return 1;
}
