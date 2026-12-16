// 功能：获取 kernfs_node 的显示名：关中断后若节点无父（根）则把 "/" 写入缓冲，否则 strlcpy 拷贝节点名字到缓冲，供日志和路径打印使用。
// 名称：kernfs_name
// 地址：0xc04cd050
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_name(int param_1,undefined4 param_2)

{
  disableIRQinterrupts();
  if (*(int *)(param_1 + 8) == 0) {
    strlcpy(param_2,&DAT_c0757da8);
    return;
  }
  strlcpy(param_2,*(undefined4 *)(param_1 + 0xc));
  return;
}
