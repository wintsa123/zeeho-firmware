// 功能：把 FAT 表写入镜像到所有 FAT 副本：逐副本获取 buffer、加锁拷贝数据、标记脏并同步，释放旧 buffer。
// 名称：fat_mirror_bhs
// 地址：0xc04d8270
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_mirror_bhs(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iStack_30;

  iVar7 = *(int *)(param_1 + 600);
  uVar3 = (uint)*(byte *)(iVar7 + 8);
  if (1 < uVar3) {
    iStack_30 = 1;
    do {
      uVar4 = *(int *)(iVar7 + 0xc) * iStack_30;
      if (0 < param_3) {
        iVar6 = 0;
        piVar5 = (int *)(param_2 + -4);
        do {
          piVar5 = piVar5 + 1;
          uVar3 = *(uint *)(*piVar5 + 0x10);
          puVar1 = (uint *)__getblk_gfp(*(undefined4 *)(param_1 + 0x6c),
                                        *(undefined4 *)(param_1 + 0x10),uVar4 + uVar3,
                                        *(int *)(*piVar5 + 0x14) + (uint)CARRY4(uVar4,uVar3),
                                        *(undefined4 *)(param_1 + 0x10),8);
          if (puVar1 == (uint *)0x0) {
            return -0xc;
          }
          disableIRQinterrupts();
          uVar3 = *puVar1;
          *puVar1 = uVar3 | 4;
          if ((int)(uVar3 << 0x1d) < 0) {
            __lock_buffer();
          }
          mmiocpy((void *)puVar1[7],*(void **)(*piVar5 + 0x1c),*(size_t *)(param_1 + 0x10));
          disableIRQinterrupts();
          *puVar1 = *puVar1 | 1;
          unlock_buffer(puVar1);
          mark_buffer_dirty_inode(puVar1,*(undefined4 *)(iVar7 + 0x9c));
          if (*(int *)(param_1 + 0x34) << 0x1b < 0) {
            iVar2 = sync_dirty_buffer();
            __brelse(puVar1);
            if (iVar2 != 0) {
              return iVar2;
            }
          }
          else {
            __brelse(puVar1);
          }
          iVar6 = iVar6 + 1;
        } while (param_3 != iVar6);
        uVar3 = (uint)*(byte *)(iVar7 + 8);
      }
      iStack_30 = iStack_30 + 1;
    } while (iStack_30 < (int)uVar3);
  }
  return 0;
}
