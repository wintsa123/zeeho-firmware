// 功能：单字符控制台输出：调用 do_con_write_part_0 写入一个字符。
// 名称：con_put_char
// 地址：0xc0563a8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void con_put_char(undefined4 param_1,undefined1 param_2)

{
  undefined1 auStack_10 [7];
  undefined1 auStack_9 [5];

  if (((*(uint *)(((uint)auStack_10 & 0xffffe000) + 4) & 0x1fff00) == 0) &&
     ((*(uint *)(((uint)auStack_10 & 0xffffe000) + 4) & 0x1fff00) == 0)) {
    auStack_9[0] = param_2;
    do_con_write_part_0(param_1,auStack_9,1);
    return;
  }
  return;
}
