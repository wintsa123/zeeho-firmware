// 功能：组织非易失存储读请求，将块号和目标缓冲区随消息提交给处理队列。
// 名称：FUN_080324a8
// 地址：0x80324a8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080324a8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_14 [2];
  undefined2 local_12;
  undefined4 local_10;
  undefined1 local_c;

  local_14[0] = 4;
  local_12 = (undefined2)param_1;
  local_c = 6;
  local_10 = param_2;
  iVar1 = FUN_0801feb8(0x200074bc,local_14);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 * 0x18 + 0x20007050) = 2;
  }
  return iVar1 != 0;
}
