// 功能：慢路径等待 atomic_t 变为0：用 bit_waitqueue(地址,0) 取等待队列，在栈上构造 wait_bit_key(地址、超时-1)，循环 prepare_to_wait 加入队列并检查 *atomic==0，为0则返回0；否则调用 action(param_2) 等待，action 返回非0则返回该值，最后 finish_wait。
// 名称：out_of_line_wait_on_atomic_t
// 地址：0xc06cd5c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int out_of_line_wait_on_atomic_t(int *param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 ***pppuStack_20;
  undefined4 ***pppuStack_1c;

  uVar2 = bit_waitqueue(param_1,0);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_24 = 0xc043a2bd;
  uStack_34 = 0xffffffff;
  pppuStack_20 = &pppuStack_20;
  uStack_28 = *(undefined4 *)(((uint)&piStack_38 & 0xffffe000) + 0xc);
  piStack_38 = param_1;
  pppuStack_1c = pppuStack_20;
  do {
    prepare_to_wait(uVar2,&uStack_2c,param_3);
    piVar1 = piStack_38;
    if (*piStack_38 == 0) break;
    iVar3 = (*param_2)(piStack_38);
    if (iVar3 != 0) goto LAB_c06cd632;
  } while (*piVar1 != 0);
  iVar3 = 0;
LAB_c06cd632:
  finish_wait(uVar2,&uStack_2c);
  return iVar3;
}
