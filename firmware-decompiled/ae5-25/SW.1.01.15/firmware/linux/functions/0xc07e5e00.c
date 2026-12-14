// 功能：启动内存压缩守护线程：对每个可压缩节点调用 kcompactd_run 创建并唤醒 kcompactd。
// 名称：kcompactd_init
// 地址：0xc07e5e00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kcompactd_init(void)

{
  kcompactd_run(0);
  return 0;
}
