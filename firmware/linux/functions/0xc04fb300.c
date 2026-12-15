// 功能：释放 IPC 对象内存：对象由 vmalloc 分配时调用 vfree，否则 kfree。
// 名称：ipc_free
// 地址：0xc04fb300
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ipc_free(uint param_1)

{
  if (param_1 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= param_1) {
    vfree();
    return;
  }
  kfree();
  return;
}
