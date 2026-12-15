// 功能：FAT 直接 IO：处理块对齐扩展/截断后调用 __blockdev_direct_IO，失败时 fat_write_failed 回滚。
// 名称：fat_direct_IO
// 地址：0xc04d9968
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_direct_IO(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;

  uVar4 = param_2[2];
  piVar3 = *(int **)(*param_1 + 0x8c);
  uVar5 = param_1[2];
  iVar6 = param_1[3];
  iVar1 = *piVar3;
  if (*param_2 << 0x1f < 0) {
    iVar2 = *(int *)(iVar1 + -0x3c);
    iVar7 = iVar6 + (uint)CARRY4(uVar5,uVar4);
    bVar8 = *(uint *)(iVar1 + -0x40) < uVar5 + uVar4;
    if ((int)((iVar2 - iVar7) - (uint)bVar8) < 0 !=
        (SBORROW4(iVar2,iVar7) != SBORROW4(iVar2 - iVar7,(uint)bVar8))) {
      return 0;
    }
  }
  uVar9 = __blockdev_direct_IO
                    (param_1,iVar1,*(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x6c),param_2,0xc04db3d5
                     ,0,0,3);
  iVar1 = (int)uVar9;
  if ((iVar1 < 0) && (*param_2 << 0x1f < 0)) {
    fat_write_failed(piVar3,(int)((ulonglong)uVar9 >> 0x20),uVar5 + uVar4,
                     iVar6 + (uint)CARRY4(uVar5,uVar4));
    return iVar1;
  }
  return iVar1;
}
