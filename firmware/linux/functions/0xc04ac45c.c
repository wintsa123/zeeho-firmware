// 功能：清除该挂载点在传播挂载上的 MNT_UMOUNT/LOCK 标志：若 mnt 是根挂载触发 software_udf BUG；否则遍历该挂载点的所有传播挂载(peer 组及子挂载)，对每个 __lookup_mnt 查找到的挂载清除 0x00800000 位（&=0xff7fffff）。
// 名称：propagate_mount_unlock
// 地址：0xc04ac45c
// 组件：Linux
// 反编译器：Ghidra 12.2

void propagate_mount_unlock(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 8);
  if (param_1 == iVar4) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04ac4be);
    (*pcVar1)();
  }
  if ((*(int *)(iVar4 + 0x74) == 0) || ((int *)(iVar4 + 0x60) == *(int **)(iVar4 + 0x60))) {
    iVar3 = propagation_next_part_0(iVar4,iVar4);
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x60) + -0x68;
  }
  do {
    if (iVar3 == 0) {
      return;
    }
    while( true ) {
      iVar2 = __lookup_mnt(iVar3 + 0x10,*(undefined4 *)(param_1 + 0xc));
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) & 0xff7fffff;
      }
      if ((*(int *)(iVar3 + 0x74) == 0) || ((int *)(iVar3 + 0x60) == *(int **)(iVar3 + 0x60)))
      break;
      iVar3 = *(int *)(iVar3 + 0x60) + -0x68;
      if (iVar3 == 0) {
        return;
      }
    }
    iVar3 = propagation_next_part_0(iVar3,iVar4);
  } while( true );
}
