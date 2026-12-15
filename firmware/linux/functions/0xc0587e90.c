// 功能：注册匿名 transport class：把其内嵌 attribute container 注册到全局容器链表。
// 名称：anon_transport_class_register
// 地址：0xc0587e90
// 组件：Linux
// 反编译器：Ghidra 12.2

void anon_transport_class_register(int param_1)

{
  int iVar1;

  *(int *)(param_1 + 100) = param_1;
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 1;
  iVar1 = attribute_container_register(param_1 + 0x4c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x40) = 0xc0587e5d;
    *(undefined4 *)(param_1 + 0x48) = 0xc0587e5d;
  }
  return;
}
