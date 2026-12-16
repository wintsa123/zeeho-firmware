// 功能：更新 dentry 名字的大小写（on-disk 大小写转换）：持父目录 d_lock 与 dentry d_lock，把新名字长度校验后 memcpy 到原名字缓冲并更新 d_name 的 hash，用于文件系统大小写改名。
// 名称：dentry_update_name_case
// 地址：0xc04a11d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dentry_update_name_case(int param_1,int param_2)

{
  code *pcVar1;

  if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x28) + 100) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04a11fc);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1c) != *(int *)(param_2 + 4)) {
                    /* WARNING: Subroutine does not return */
    dget_parent_part_0();
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  mmiocpy(*(void **)(param_1 + 0x20),*(void **)(param_2 + 8),*(size_t *)(param_2 + 4));
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}
