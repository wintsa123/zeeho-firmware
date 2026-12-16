// 功能：将空闲簇数写回 FAT FSINFO 扇区：读取/校验 FSINFO 签名与值，更新 free_count 后标记 buffer 脏，失败打印告警。
// 名称：fat_clusters_flush
// 地址：0xc04dbab8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat_clusters_flush(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = *(int *)(param_1 + 600);
  if (*(char *)(iVar3 + 9) == ' ') {
    iVar2 = __bread_gfp(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x10),
                        *(undefined4 *)(iVar3 + 0x24),0,*(undefined4 *)(param_1 + 0x10),8);
    if (iVar2 != 0) {
      piVar4 = *(int **)(iVar2 + 0x1c);
      if ((*piVar4 == 0x41615252) && (piVar4[0x79] == 0x61417272)) {
        if (*(int *)(iVar3 + 0x50) != -1) {
          piVar4[0x7a] = *(int *)(iVar3 + 0x50);
        }
        if (*(int *)(iVar3 + 0x4c) != -1) {
          piVar4[0x7b] = *(int *)(iVar3 + 0x4c);
        }
        mark_buffer_dirty();
      }
      else {
        fat_msg(param_1,&DAT_c07552e8,"Invalid FSINFO signature: 0x%08x, 0x%08x (sector = %lu)",
                *piVar4,piVar4[0x79],*(undefined4 *)(iVar3 + 0x24));
      }
      __brelse(iVar2);
      return 0;
    }
    fat_msg(param_1,&DAT_c07552e8,"bread failed in fat_clusters_flush");
    uVar1 = 0xfffffffb;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
