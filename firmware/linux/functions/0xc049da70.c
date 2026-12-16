// 功能：处理预留空间的 ioctl（FS_IOC_RESVSP/RESVSP64 等）：从用户复制 space_resv 参数，检查文件是否支持 fallocate，调用 vfs_fallocate(FALLOC_FL_KEEP_SIZE) 在指定 offset/len 预留空间。
// 名称：ioctl_preallocate
// 地址：0xc049da70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ioctl_preallocate(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  bool bVar6;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [2];
  short sStack_46;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_18 [4];

  iVar5 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(((uint)&uStack_50 & 0xffffe000) + 8);
  if (param_2 < 0xffffffd0 && param_2 + 0x30 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(auStack_48,param_2,0x30);
    puVar4 = auStack_18 + -iVar1;
    if (iVar1 == 0) {
      if (sStack_46 == 1) {
        bVar6 = CARRY4(uStack_40,*(uint *)(param_1 + 0x30));
        uStack_40 = uStack_40 + *(uint *)(param_1 + 0x30);
        iStack_3c = *(int *)(param_1 + 0x34) + iStack_3c + (uint)bVar6;
      }
      else if (sStack_46 == 2) {
        uVar3 = *(uint *)(iVar5 + 0x30);
        bVar6 = CARRY4(uStack_40,uVar3);
        uStack_40 = uStack_40 + uVar3;
        iStack_3c = *(int *)(iVar5 + 0x34) + iStack_3c + (uint)bVar6;
      }
      else if (sStack_46 != 0) {
        return 0xffffffea;
      }
      uStack_50 = uStack_38;
      uStack_4c = uStack_34;
      uVar2 = vfs_fallocate(param_1,1,uStack_40,iStack_3c);
      return uVar2;
    }
  }
  else {
    puVar4 = auStack_48;
    iVar1 = 0x30;
  }
  __memzero(puVar4,iVar1);
  return 0xfffffff2;
}
