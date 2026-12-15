// 功能：shmem 文件 llseek：处理 SEEK_DATA/SEEK_HOLE 时调用 shmem_seek_hole_data，否则走通用定位。
// 名称：shmem_file_llseek
// 地址：0xc0470bd8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 shmem_file_llseek(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;

  piVar5 = *(int **)(param_1 + 0x8c);
  iVar4 = *piVar5;
  if (1 < param_5 - 3U) {
    uVar6 = generic_file_llseek_size();
    return uVar6;
  }
  down_write(iVar4 + 100);
  if (-1 < (int)param_4) {
    uVar1 = *(uint *)(iVar4 + 0x30);
    iVar2 = *(int *)(iVar4 + 0x34);
    if ((int)((param_4 - iVar2) - (uint)(param_3 < uVar1)) < 0 !=
        (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)(param_3 < uVar1)))) {
      uVar1 = shmem_seek_hole_data
                        (piVar5,param_3 >> 0xc | param_4 << 0x14,
                         uVar1 + 0xfff >> 0xc | (iVar2 + (uint)(0xfffff000 < uVar1)) * 0x100000,
                         param_5);
      uVar3 = uVar1 << 0xc;
      uVar1 = uVar1 >> 0x14;
      iVar2 = (param_4 - uVar1) - (uint)(param_3 < uVar3);
      if (iVar2 < 0 !=
          (SBORROW4(param_4,uVar1) != SBORROW4(param_4 - uVar1,(uint)(param_3 < uVar3)))) {
        param_3 = *(uint *)(iVar4 + 0x30);
        param_4 = *(uint *)(iVar4 + 0x34);
        uVar6 = *(undefined8 *)(iVar4 + 0x30);
        iVar2 = (uVar1 - param_4) - (uint)(uVar3 < param_3);
        if (iVar2 < 0 ==
            (SBORROW4(uVar1,param_4) != SBORROW4(uVar1 - param_4,(uint)(uVar3 < param_3)))) {
          if (param_5 == 3) goto LAB_c0470c12;
          if ((int)param_4 < 0) goto LAB_c0470c1a;
        }
        else {
          param_3 = uVar3;
          param_4 = uVar1;
        }
      }
      uVar6 = vfs_setpos(param_1,iVar2,param_3,param_4,0xfffff000,0xfff);
      goto LAB_c0470c1a;
    }
  }
LAB_c0470c12:
  uVar6 = 0xfffffffffffffffa;
LAB_c0470c1a:
  up_write(iVar4 + 100);
  return uVar6;
}
