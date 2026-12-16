// 功能：configfs 写接口组 compatible ID：去除换行、限制 8 字节，持锁复制到 interface_group 起始处字段。
// 名称：interf_grp_compatible_id_store
// 地址：0xc05d0fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d0ffc) */

size_t interf_grp_compatible_id_store(int param_1,void *param_2,size_t param_3)

{
  size_t __n;

  __n = param_3;
  if (7 < (int)param_3) {
    __n = 8;
  }
  if (*(char *)((int)param_2 + (__n - 1)) == '\n') {
    __n = __n - 1;
  }
  if (*(int *)(param_1 + -4) != 0) {
    mutex_lock();
  }
  mmiocpy(*(void **)(param_1 + -0x18),param_2,__n);
  if (*(int *)(param_1 + -4) != 0) {
    mutex_unlock();
  }
  return param_3;
}
