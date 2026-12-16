// 功能：设置 FAT 卷状态标志：读 boot sector，修改 dirty/error 位后写回，读失败或校验失败打印 "Volume was not properly unmounted..." 类告警。
// 名称：fat_set_state
// 地址：0xc04d9d34
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_set_state(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 600);
  if ((int)((*(uint *)(param_1 + 0x34) & ~param_3) << 0x1f) < 0) {
    return;
  }
  if (*(int *)(iVar5 + 0x8bc) == 0) {
    iVar1 = __bread_gfp(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x10),0,0,
                        *(undefined4 *)(param_1 + 0x10),8);
    if (iVar1 != 0) {
      iVar4 = *(int *)(iVar1 + 0x1c);
      if (*(char *)(iVar5 + 9) == ' ') {
        if (param_2 == 0) {
          *(byte *)(iVar4 + 0x41) = *(byte *)(iVar4 + 0x41) & 0xfe;
        }
        else {
          *(byte *)(iVar4 + 0x41) = *(byte *)(iVar4 + 0x41) | 1;
        }
      }
      else if (param_2 == 0) {
        *(byte *)(iVar4 + 0x25) = *(byte *)(iVar4 + 0x25) & 0xfe;
      }
      else {
        *(byte *)(iVar4 + 0x25) = *(byte *)(iVar4 + 0x25) | 1;
      }
      mark_buffer_dirty(iVar1);
      sync_dirty_buffer(iVar1);
      __brelse(iVar1);
      return;
    }
    pcVar3 = "unable to read boot sector to mark fs as dirty";
    puVar2 = &DAT_c07552e8;
  }
  else {
    if (param_2 == 0) {
      return;
    }
    pcVar3 = "Volume was not properly unmounted. Some data may be corrupt. Please run fsck.";
    puVar2 = &DAT_c0758dc4;
  }
  fat_msg(param_1,puVar2,pcVar3);
  return;
}
