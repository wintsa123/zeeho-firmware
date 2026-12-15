// 功能：按 kind 属性查找分类器操作集：遍历全局 tcf_proto_ops 链表用 nla_strcmp 比较名称，命中后 try_module_get 增加模块引用并返回 ops，未命中或取引用失败返回 NULL。
// 名称：tcf_proto_lookup_ops
// 地址：0xc064074c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * tcf_proto_lookup_ops(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if ((param_1 != 0) && (puVar2 = DAT_c082f8ec, (undefined4 **)DAT_c082f8ec != &DAT_c082f8ec)) {
    do {
      iVar1 = nla_strcmp(param_1,puVar2 + 2);
      if (iVar1 == 0) {
        iVar1 = try_module_get(puVar2[0xe]);
        if (iVar1 == 0) {
          return (undefined4 *)0x0;
        }
        return puVar2;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c082f8ec);
  }
  return (undefined4 *)0x0;
}
