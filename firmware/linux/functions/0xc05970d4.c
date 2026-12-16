// 功能：将调用转交给 __blk_put_request。
// 名称：eh_lock_door_done
// 地址：0xc05970d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void eh_lock_door_done(int param_1)

{
  __blk_put_request(*(undefined4 *)(param_1 + 0x18),param_1);
  return;
}
