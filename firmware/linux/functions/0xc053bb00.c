// 功能：按记录方式从 kfifo 读出数据：读取记录长度、调用 kfifo_copy_out 复制内容，并把记录长度写到输出参数。
// 名称：kfifo_out_copy_r
// 地址：0xc053bb00
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kfifo_out_copy_r(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 4);
  uVar2 = *(uint *)(param_1 + 8) & uVar3;
  if (param_4 != 1) {
    uVar3 = uVar3 + 1 & *(uint *)(param_1 + 8);
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + uVar2);
  uVar2 = (uint)bVar1;
  if (param_4 != 1) {
    uVar2 = (uint)CONCAT11(*(undefined1 *)(*(int *)(param_1 + 0x10) + uVar3),bVar1);
  }
  *param_5 = uVar2;
  if (param_3 <= uVar2) {
    uVar2 = param_3;
  }
  kfifo_copy_out(param_1,param_2,uVar2,param_4 + *(int *)(param_1 + 4),param_4);
  return uVar2;
}
