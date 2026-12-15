// 功能：设置 FAT12 表项在缓冲中的指针：按 entry 计算奇偶偏移并校验边界。
// 名称：fat12_ent_set_ptr
// 地址：0xc04d840c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat12_ent_set_ptr(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0xc) == 1) {
    iVar1 = *(int *)(param_1 + 0x10);
    uVar2 = *(int *)(iVar1 + 0x18) - 1;
    if (uVar2 <= param_2) {
      warn_slowpath_null("fs/fat/fatent.c",0x2d,uVar2,iVar1,param_4);
      iVar1 = *(int *)(param_1 + 0x10);
    }
    *(uint *)(param_1 + 4) = *(int *)(iVar1 + 0x1c) + param_2;
    *(uint *)(param_1 + 8) = *(int *)(iVar1 + 0x1c) + param_2 + 1;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = *(int *)(iVar1 + 0x18) - 1;
  if (uVar2 != param_2) {
    warn_slowpath_null("fs/fat/fatent.c",0x31,iVar1,uVar2,param_4);
    iVar1 = *(int *)(param_1 + 0x10);
  }
  *(uint *)(param_1 + 4) = param_2 + *(int *)(iVar1 + 0x1c);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1c);
  return;
}
