// 功能：复制 mount_string。
// 名称：copy_mount_string
// 地址：0xc04a6e2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void copy_mount_string(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  strndup_user(param_1,0x1000);
  return;
}
