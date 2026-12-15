// 功能：复制父任务结构：mmiocpy 拷贝 0x480 字节到子任务，成功返回 0。
// 名称：arch_dup_task_struct
// 地址：0xc041d5e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 arch_dup_task_struct(void *param_1,void *param_2)

{
  mmiocpy(param_1,param_2,0x480);
  return 0;
}
