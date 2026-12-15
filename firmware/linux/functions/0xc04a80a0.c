// 功能：seq_file 的 lseek 实现：加锁后按 SEEK_SET/SEEK_CUR 计算目标偏移，命中缓存位置则直接返回；否则调用 traverse 逐项重放到目标位置，失败时清零缓存与偏移并返回错误，最后同步 seq->read_pos 与 file->f_pos
// 名称：seq_lseek
// 地址：0xc04a80a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 seq_lseek(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 uVar6;

  iVar3 = *(int *)(param_1 + 0x78);
  mutex_lock(iVar3 + 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x70);
  uVar2 = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(iVar3 + 0x28) = uVar4;
  *(undefined4 *)(iVar3 + 0x2c) = uVar2;
  if (param_5 == 0) {
LAB_c04a80d2:
    if (-1 < param_4) {
      uVar2 = extraout_r1;
      if (*(int *)(iVar3 + 0x24) == param_4 && *(uint *)(iVar3 + 0x20) == param_3) {
        *(uint *)(param_1 + 0x30) = param_3;
        *(int *)(param_1 + 0x34) = param_4;
        uVar4 = *(undefined4 *)(iVar3 + 0x28);
        uVar2 = *(undefined4 *)(iVar3 + 0x2c);
      }
      else {
        do {
          uVar6 = traverse(iVar3,uVar2,param_3,param_4);
          uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
          uVar1 = (uint)uVar6;
        } while (uVar1 == 0xfffffff5);
        if (uVar1 == 0) {
          *(uint *)(iVar3 + 0x20) = param_3;
          *(int *)(iVar3 + 0x24) = param_4;
          *(uint *)(param_1 + 0x30) = param_3;
          *(int *)(param_1 + 0x34) = param_4;
          uVar4 = *(undefined4 *)(iVar3 + 0x28);
          uVar2 = *(undefined4 *)(iVar3 + 0x2c);
        }
        else {
          *(undefined4 *)(param_1 + 0x30) = 0;
          *(undefined4 *)(param_1 + 0x34) = 0;
          uVar4 = 0;
          uVar2 = 0;
          *(undefined4 *)(iVar3 + 0x20) = 0;
          *(undefined4 *)(iVar3 + 0x24) = 0;
          *(undefined4 *)(iVar3 + 0x28) = 0;
          *(undefined4 *)(iVar3 + 0x2c) = 0;
          *(undefined4 *)(iVar3 + 0x18) = 0;
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          *(undefined4 *)(iVar3 + 0xc) = 0;
          param_3 = uVar1;
          param_4 = (int)uVar1 >> 0x1f;
        }
      }
      goto LAB_c04a8132;
    }
  }
  else if (param_5 == 1) {
    bVar5 = CARRY4(param_3,*(uint *)(param_1 + 0x30));
    param_3 = param_3 + *(uint *)(param_1 + 0x30);
    param_4 = *(int *)(param_1 + 0x34) + param_4 + (uint)bVar5;
    goto LAB_c04a80d2;
  }
  param_3 = 0xffffffea;
  param_4 = -1;
LAB_c04a8132:
  *(undefined4 *)(param_1 + 0x70) = uVar4;
  *(undefined4 *)(param_1 + 0x74) = uVar2;
  mutex_unlock(iVar3 + 0x30);
  return CONCAT44(param_4,param_3);
}
