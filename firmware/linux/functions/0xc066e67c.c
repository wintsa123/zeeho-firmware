// 功能：按 key 查找拥塞控制算法：线性遍历注册表匹配 key，找到后 try_module_get 并返回，未命中返回 NULL。
// 名称：tcp_ca_find_key
// 地址：0xc066e67c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * tcp_ca_find_key(int param_1)

{
  undefined4 *puVar1;

  puVar1 = DAT_c0830188;
  if ((undefined4 **)DAT_c0830188 != &DAT_c0830188) {
    do {
      if (puVar1[2] == param_1) {
        return puVar1;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c0830188);
  }
  return (undefined4 *)0x0;
}
