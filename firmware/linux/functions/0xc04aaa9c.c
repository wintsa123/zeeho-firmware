// 功能：设置 simple_transaction 的结果长度：若长度超过 0xffc（一页减去 4 字节长度头）则触发 software_udf BUG；否则把长度写入 file->private_data(0x78) 指向的事务结构首字段。
// 名称：simple_transaction_set
// 地址：0xc04aaa9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void simple_transaction_set(int param_1,uint param_2)

{
  code *pcVar1;

  if (0xffc < param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04aaaaa);
    (*pcVar1)();
  }
  **(uint **)(param_1 + 0x78) = param_2;
  return;
}
