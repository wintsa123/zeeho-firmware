// 功能：注册 tcf_proto_ops。
// 名称：register_tcf_proto_ops
// 地址：0xc0640420
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 register_tcf_proto_ops(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if ((undefined4 **)DAT_c082f8ec != &DAT_c082f8ec) {
    puVar2 = DAT_c082f8ec;
    do {
      iVar1 = strcmp((char *)(param_1 + 2),(char *)(puVar2 + 2));
      if (iVar1 == 0) {
        return 0xffffffef;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c082f8ec);
  }
  puVar2 = DAT_c082f8f0;
  DAT_c082f8f0 = param_1;
  *param_1 = &DAT_c082f8ec;
  param_1[1] = puVar2;
  *puVar2 = param_1;
  return 0;
}
