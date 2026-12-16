// 功能：读取 simple_transaction 文件：从 file->private_data(0x78) 取出事务结构，若非空则调用 simple_read_from_buffer 读取其 data 区(puVar2+1)及长度 *puVar2，否则返回 0。
// 名称：simple_transaction_read
// 地址：0xc04aa50c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
simple_transaction_read(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x78);
  uVar1 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = simple_read_from_buffer(param_2,param_3,param_4,puVar2 + 1,*puVar2);
  }
  return uVar1;
}
