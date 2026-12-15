// 功能：处理 FUSE 设备克隆 ioctl：从用户态读取 fd，fget 校验目标设备与本设备同 inode 同连接，在全局互斥锁保护下克隆 fuse_dev 并挂到目标文件的私有数据。
// 名称：fuse_dev_ioctl
// 地址：0xc04deb44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_dev_ioctl(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_18;

  if (param_2 == -0x7ffb1b00) {
    uStack_18 = param_4;
    iVar2 = __get_user_4(param_3,*(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1);
    if (iVar2 == 0) {
      iVar2 = fget(extraout_r2);
      if (iVar2 == 0) {
        uVar4 = 0xffffffea;
      }
      else {
        if (((*(int *)(iVar2 + 0x14) == *(int *)(param_1 + 0x14)) &&
            (*(int *)(*(int *)(iVar2 + 0x4c) + 0x68) == *(int *)(*(int *)(param_1 + 0x4c) + 0x68)))
           && (piVar5 = *(int **)(iVar2 + 0x78), piVar5 != (int *)0x0)) {
          mutex_lock(&DAT_c081a2a0);
          iVar6 = *piVar5;
          if (*(int *)(param_1 + 0x78) == 0) {
            iVar3 = fuse_dev_alloc(iVar6);
            if (iVar3 == 0) {
              uVar4 = 0xfffffff4;
            }
            else {
              piVar5 = (int *)(iVar6 + 4);
              *(int *)(param_1 + 0x78) = iVar3;
              HintPreloadData(piVar5);
              do {
                ExclusiveAccess(piVar5);
                bVar1 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar1);
              *piVar5 = *piVar5 + 1;
              uVar4 = 0;
            }
          }
          else {
            uVar4 = 0xffffffea;
          }
          mutex_unlock(&DAT_c081a2a0);
        }
        else {
          uVar4 = 0xffffffea;
        }
        fput(iVar2);
      }
    }
    else {
      uVar4 = 0xfffffff2;
    }
  }
  else {
    uVar4 = 0xffffffe7;
  }
  return uVar4;
}
