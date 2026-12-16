// 功能：命名空间 capability 检查公共实现：校验能力号范围后对当前 cred 的 user_ns 调用 cap_capable，成功时返回 1 并清零审计标志。
// 名称：ns_capable_common
// 地址：0xc0423760
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ns_capable_common(undefined4 param_1,uint param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_88 [128];

  puVar3 = auStack_88 + 0x80;
  if (0x25 < param_2) {
    printk(&DAT_c074db70);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04237c8);
    (*pcVar1)();
  }
  if (param_3 == 0) {
    iVar2 = cap_capable(*(undefined4 *)(*(int *)(((uint)puVar3 & 0xffffe000) + 0xc) + 0x308),param_1
                        ,param_2);
  }
  else {
    iVar2 = cap_capable(*(undefined4 *)(*(int *)(((uint)puVar3 & 0xffffe000) + 0xc) + 0x308),param_1
                        ,param_2,1);
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(((uint)puVar3 & 0xffffe000) + 0xc);
    *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 0x100;
    return 1;
  }
  return 0;
}
