// 功能：d_lookup：读取父目录的 DCACHE_OP_HASH/DCACHE_OP_COMPARE 能力后，按名字定位 d_hash 链并调用 __d_lookup（要求父目录存在）。
// 名称：d_lookup
// 地址：0xc04a1d24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void d_lookup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;

  do {
    do {
      iVar1 = _DAT_c0843844;
    } while (_DAT_c0843844 << 0x1f < 0);
    iVar2 = __d_lookup(param_1,param_2,param_3,_DAT_c0843844 << 0x1f,param_4);
  } while ((iVar2 == 0) && (param_3 = extraout_r2, _DAT_c0843844 != iVar1));
  return;
}
