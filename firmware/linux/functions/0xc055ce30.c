// 功能：小键盘按键处理：按 NumLock/应用键盘模式把键值转换为数字、运算符、方向键转义序列或功能键序列并输出。
// 名称：k_pad
// 地址：0xc055ce30
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_pad(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    return;
  }
  if (((*(byte *)(DAT_c081dc24 + 4) & 1) != 0) && (DAT_c0848494 == '\0')) {
    DAT_c081dc5d = 0x4f;
    DAT_c081dc5e = "pqrstuvwxylSRQMnnmPQS"[param_2];
    puts_queue(param_1,&DAT_c081dc5c);
    return;
  }
  if (-1 < (int)((uint)*(byte *)(DAT_c081dc24 + 2) << 0x1d)) {
    switch(param_2) {
    case 0:
      k_fn_part_0(param_1,0x15);
      return;
    case 1:
      k_fn_part_0(param_1,0x17);
      return;
    case 2:
      k_cur_part_0(param_1,0);
      return;
    case 3:
      k_fn_part_0(param_1,0x19);
      return;
    case 4:
      k_cur_part_0(param_1,1);
      return;
    case 5:
      if ((*(byte *)(DAT_c081dc24 + 4) & 1) == 0) {
        DAT_c081dc5d = 0x5b;
      }
      else {
        DAT_c081dc5d = 0x4f;
      }
      DAT_c081dc5e = 0x47;
      puts_queue(param_1,&DAT_c081dc5c);
      return;
    case 6:
      k_cur_part_0(param_1,2);
      return;
    case 7:
      k_fn_part_0(param_1,0x14);
      return;
    case 8:
      k_cur_part_0(param_1,3);
      return;
    case 9:
      k_fn_part_0(param_1,0x18);
      return;
    case 0xf:
    case 0x10:
      k_fn_part_0(param_1,0x16);
      return;
    }
  }
  put_queue(param_1,"0123456789+-*/\r,.?()#"[param_2]);
  if ((param_2 == 0xe) && ((int)((uint)*(byte *)(DAT_c081dc24 + 4) << 0x1c) < 0)) {
    put_queue(param_1,10);
    return;
  }
  return;
}
