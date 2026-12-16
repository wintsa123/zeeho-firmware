// 功能：ashmem 映射的 vm_ops->get_unmapped_area 包装，将调用直接转发到后备 shmem 文件对应的回调。
// 名称：ashmem_vmfile_get_unmapped_area
// 地址：0xc060cef0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ashmem_vmfile_get_unmapped_area(void)

{
  undefined1 auStack_84 [128];

                    /* WARNING: Could not recover jumptable at 0xc060cf08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) + 0x178) + 0x10))()
  ;
  return;
}
