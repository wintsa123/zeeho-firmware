// 功能：注销匿名 transport class：调用 attribute_container_unregister 移除其容器。
// 名称：anon_transport_class_unregister
// 地址：0xc0587f3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void anon_transport_class_unregister(int param_1)

{
  code *pcVar1;
  int iVar2;

  iVar2 = attribute_container_unregister(param_1 + 0x4c);
  if (iVar2 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0587f48);
    (*pcVar1)();
  }
  return;
}
