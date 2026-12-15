// 功能：返回当前进程的 umask 值：从 current->fs(任务+0x32c) 取 fs_struct，读取偏移 +8 的 umask 字段返回。
// 名称：current_umask
// 地址：0xc04ae750
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 current_umask(void)

{
  undefined1 uStack00000000;

  return *(undefined4 *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x32c) + 8)
  ;
}
