// 功能：通用等待并获取位锁(__wait_on_bit_lock)：循环 prepare_to_wait_exclusive 独占加入等待队列，检查位已清除则用 _test_and_set_bit 尝试置位，成功 finish_wait 返回0；若位已被占用则调用 action(param_3) 等待，action 返回非0时 finish_wait 返回该值；action 返回0后再次尝试置位，直到取得锁。
// 名称：__wait_on_bit_lock
// 地址：0xc06cd400
// 组件：Linux
// 反编译器：Ghidra 12.2

int __wait_on_bit_lock(undefined4 param_1,int *param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  char in_CY;
  undefined4 uVar6;

  piVar5 = param_2 + 3;
  uVar6 = param_4;
  do {
    while( true ) {
      prepare_to_wait_exclusive(param_1,piVar5,param_4);
      uVar3 = param_2[1];
      uVar4 = uVar3 + 0x1f & (int)uVar3 >> 0x20;
      if (in_CY == '\0') {
        uVar4 = uVar3;
      }
      iVar2 = (*(uint *)(*param_2 + ((int)uVar4 >> 5) * 4) >> (uVar3 & 0x1f)) << 0x1f;
      if (iVar2 < 0) break;
      iVar2 = _test_and_set_bit(uVar3,*param_2,iVar2,uVar3,uVar6);
      in_CY = '\x01';
      if (iVar2 == 0) {
        finish_wait(param_1,piVar5);
        return 0;
      }
    }
    iVar2 = (*param_3)(param_2,param_4);
    if (iVar2 != 0) {
      finish_wait(param_1,piVar5);
      iVar1 = _test_and_set_bit(param_2[1],*param_2);
      if (iVar1 == 0) {
        iVar2 = 0;
      }
      return iVar2;
    }
    iVar2 = _test_and_set_bit(param_2[1],*param_2);
    in_CY = '\x01';
  } while (iVar2 != 0);
  finish_wait(param_1,piVar5);
  return 0;
}
