// 功能：debugfs 写回调：按当前进程匹配调试节点，加锁分配临时缓冲并从用户态拷贝数据，调用 _WriteToNode 写入并唤醒读者。
// 名称：_DebugFSWrite
// 地址：0xc056ebdc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint _DebugFSWrite(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_20;

  if ((*(int *)(param_1 + 0x10) != 0) && (_DAT_c08496fc != 0)) {
    iVar2 = _DAT_c08496fc;
    do {
      if (*(int *)(*(int *)(*(int *)(iVar2 + 0x14) + 0x28) + 0x24) ==
          *(int *)(*(int *)(param_1 + 0x10) + 0x24)) {
        iVar5 = iVar2 + 0x1c;
        uStack_20 = param_4;
        iVar1 = down_interruptible(iVar5);
        if (iVar1 == 0) {
          uVar4 = *(int *)(iVar2 + 0x2c) - 1;
          if (param_3 <= uVar4) {
            uVar4 = param_3;
          }
          iVar1 = __kmalloc(uVar4,0x24000c0);
          if (iVar1 == 0) {
            uVar4 = 0xfffffff4;
            up(iVar5);
          }
          else {
            uVar3 = *(uint *)(((uint)&uStack_20 & 0xffffe000) + 8);
            if (!CARRY4(param_2,uVar4) && param_2 + uVar4 <= uVar3) {
              uVar3 = 0;
            }
            if (uVar3 == 0) {
              uVar3 = arm_copy_from_user(iVar1,param_2,uVar4);
            }
            else {
              uVar3 = uVar4;
            }
            if (uVar3 == 0) {
              _WriteToNode(iVar2,iVar1,uVar4);
              kfree(iVar1);
              up(iVar5);
              __wake_up(iVar2,1,1,0);
            }
            else {
              iVar2 = uVar4 - uVar3;
              uVar4 = 0xfffffff2;
              __memzero(iVar2 + iVar1,uVar3);
              up(iVar5);
              kfree(iVar1);
            }
          }
        }
        else {
          uVar4 = 0xfffffe00;
        }
        return uVar4;
      }
      iVar2 = *(int *)(iVar2 + 0x40);
    } while (iVar2 != 0);
  }
  return 0xfffffffb;
}
