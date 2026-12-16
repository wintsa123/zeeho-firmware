// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e17d5c、FUN_ram_02e1814e、FUN_ram_02dc98a0、FUN_ram_02e1834e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e1c660
// 地址：0x2e1c660
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1c660(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined8 uVar3;
  undefined4 local_14;

  local_14 = 0;
  if (*(int *)(unaff_gp + 0x1f810) != 0) {
    *(undefined4 *)(unaff_gp + 0x1f864) = 0xffffffff;
    iVar1 = *(int *)(unaff_gp + 0x1f810) + *(int *)(unaff_gp + 0x1f814) * 0x20;
    if (*(int *)(iVar1 + 8) == 8) {
      uVar2 = *(undefined4 *)(iVar1 + 0x1c);
      *(undefined4 *)(unaff_gp + 0x1f864) = *(undefined4 *)(iVar1 + 0x18);
      *(undefined4 *)(unaff_gp + 0x1f860) = uVar2;
    }
    else {
      *(undefined4 *)(unaff_gp + 0x1f860) = *(undefined4 *)(iVar1 + 0x18);
    }
    if (*(int *)(unaff_gp + 0x1f860) != -1) {
      uVar3 = FUN_ram_02e17d5c(unaff_gp + 0x1f7f8);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar1 = (int)uVar3;
      if (iVar1 != -1) {
        *(int *)(unaff_gp + 0x1ff6c) = iVar1;
        if (iVar1 - 3U < 2) {
          uVar3 = FUN_ram_02e1814e(unaff_gp + 0x1f7f8);
          uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
          if ((int)uVar3 != 0) {
            *(undefined1 *)(unaff_gp + 0x1ff28) = 0;
            return 0xffffffff;
          }
          *(undefined1 *)(unaff_gp + 0x1ff28) = 1;
          *(char *)(unaff_gp + 0x1ff29) = (char)*(undefined4 *)(unaff_gp + 0x1ff6c);
          *(undefined4 *)(unaff_gp + 0x1ff6c) = 2;
        }
        else {
          *(undefined1 *)(unaff_gp + 0x1ff28) = 0;
        }
        if (*(char *)(unaff_gp + 0x1ff28) == '\x01') {
          *(undefined4 *)(unaff_gp + 0x1f868) = 0;
          *(undefined4 *)(unaff_gp + 0x1f86c) = 0;
          iVar1 = *(int *)(unaff_gp + 0x1f8e0);
          *(int *)(unaff_gp + 0x1f870) = iVar1;
          *(int *)(unaff_gp + 0x1f874) = iVar1 >> 0x1f;
        }
        else {
          uVar3 = FUN_ram_02dc98a0(*(undefined4 *)(unaff_gp + 0x1f860),uVar2,0,0,0);
          *(undefined8 *)(unaff_gp + 0x1f868) = uVar3;
          uVar3 = FUN_ram_02dc98a0(*(undefined4 *)(unaff_gp + 0x1f860),
                                   (int)((ulonglong)uVar3 >> 0x20),0,0,2);
          *(undefined8 *)(unaff_gp + 0x1f870) = uVar3;
          iVar1 = (int)uVar3 - *(int *)(unaff_gp + 0x1f868);
        }
        *(int *)(unaff_gp + 0x1f888) = iVar1;
        FUN_ram_02dc98a0(*(undefined4 *)(unaff_gp + 0x1f860),0x2ffd000,0,0,0);
        *(undefined4 *)(unaff_gp + 0x1f878) = 0;
        *(undefined4 *)(unaff_gp + 0x1f87c) = 0;
        *(undefined4 *)(unaff_gp + 0x1f880) = 0;
        *(undefined4 *)(unaff_gp + 0x1f884) = 0;
        FUN_ram_02e1834e(unaff_gp + 0x1f7f8,&local_14);
        *(int *)(unaff_gp + 0x1ff2c) = *(int *)(unaff_gp + 0x1ff2c) + 1;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
