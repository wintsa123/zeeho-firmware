// 功能：once 完成后的延迟清理：检查静态键引用计数后调用 static_key_slow_dec 递减，并 kfree 释放 work 结构；计数非法时 software_udf 触发 BUG。
// 名称：once_deferred
// 地址：0xc053d4c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void once_deferred(int param_1)

{
  code *pcVar1;
  int iVar2;

  iVar2 = static_key_count(*(undefined4 *)(param_1 + 0x10));
  if (iVar2 < 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc053d4e2);
    (*pcVar1)();
  }
  static_key_slow_dec(*(undefined4 *)(param_1 + 0x10));
  kfree(param_1);
  return;
}
