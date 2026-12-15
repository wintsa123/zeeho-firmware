// 功能：释放组信息：根据分配方式选择 vfree 或 kfree 归还内存，与 groups_alloc 的双路径对应。
// 名称：groups_free
// 地址：0xc0432474
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void groups_free(uint param_1)

{
  if (param_1 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= param_1) {
    vfree();
    return;
  }
  kfree();
  return;
}
