// 功能：初始化内存碎片调试接口：在 debugfs 创建 extfrag 目录及 unusable_index、extfrag_index 文件，任一步失败时递归删除目录并返回错误。
// 名称：extfrag_debug_init
// 地址：0xc07e55dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 extfrag_debug_init(void)

{
  int iVar1;
  int iVar2;

  iVar1 = debugfs_create_dir("extfrag",0);
  if (iVar1 != 0) {
    iVar2 = debugfs_create_file("unusable_index",0x124,iVar1,0,&DAT_c06d1de0);
    if ((iVar2 != 0) &&
       (iVar2 = debugfs_create_file("extfrag_index",0x124,iVar1,0,&DAT_c06d1e58), iVar2 != 0)) {
      return 0;
    }
    debugfs_remove_recursive(iVar1);
  }
  return 0xfffffff4;
}
