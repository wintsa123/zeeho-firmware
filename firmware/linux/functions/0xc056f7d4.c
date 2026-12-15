// 功能：把 GPU 物理页映射到用户进程地址空间，创建 VMA、设置缓存属性并逐页 remap_pfn_range。
// 名称：_DefaultMapUser
// 地址：0xc056f7d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _DefaultMapUser(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int aiStack_28 [2];

  iVar7 = *(int *)(*(int *)(*param_1 + 4) + 0x10);
  aiStack_28[0] = 1;
  aiStack_28[1] = 0;
  uVar1 = vm_mmap(0,0,*(int *)(param_2 + 0xc) << 0xc,3);
  *(uint *)(param_3 + 4) = uVar1;
  if (uVar1 < 0xfffff001) {
    down_write(*(int *)(*(int *)(((uint)aiStack_28 & 0xffffe000) + 0xc) + 0x178) + 0x38);
    iVar3 = find_vma(*(undefined4 *)(*(int *)(((uint)aiStack_28 & 0xffffe000) + 0xc) + 0x178),
                     *(undefined4 *)(param_3 + 4));
    *(int *)(param_3 + 0xc) = iVar3;
    if (iVar3 == 0) {
      up_write(*(int *)(*(int *)(((uint)aiStack_28 & 0xffffe000) + 0xc) + 0x178) + 0x38);
      *(undefined4 *)(param_3 + 4) = 0;
      uVar2 = 0xfffffff0;
    }
    else {
      *(uint *)(iVar3 + 0x28) = *(uint *)(iVar3 + 0x28) | 0x4064000;
      if (param_4 == 0) {
        *(uint *)(*(int *)(param_3 + 0xc) + 0x24) =
             *(uint *)(*(int *)(param_3 + 0xc) + 0x24) & 0xffffffc3 | 4;
      }
      if ((iVar7 != 0) && (pcVar6 = *(code **)(*(int *)(iVar7 + 8) + 0x2c), pcVar6 != (code *)0x0))
      {
        (*pcVar6)(*(undefined4 *)(param_3 + 0xc));
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        piVar4 = *(int **)(param_3 + 0xc);
        if (*(int *)(param_2 + 0xc) < 1) {
LAB_c056f91c:
          up_write(*(int *)(*(int *)(((uint)aiStack_28 & 0xffffe000) + 0xc) + 0x178) + 0x38);
          return 0;
        }
        iVar7 = 0;
        iVar3 = *piVar4;
        while( true ) {
          iVar5 = iVar7 * 4;
          aiStack_28[0] = piVar4[9];
          iVar7 = iVar7 + 1;
          iVar5 = remap_pfn_range(piVar4,iVar3,
                                  *(int *)(*(int *)(param_2 + 4) + iVar5) - _DAT_c08424f8 >> 5);
          if (iVar5 < 0) break;
          if (*(int *)(param_2 + 0xc) <= iVar7) goto LAB_c056f91c;
          piVar4 = *(int **)(param_3 + 0xc);
          iVar3 = iVar3 + 0x1000;
        }
      }
      else {
        piVar4 = *(int **)(param_3 + 0xc);
        aiStack_28[0] = piVar4[9];
        iVar7 = remap_pfn_range(piVar4,*piVar4,*(int *)(param_2 + 4) - _DAT_c08424f8 >> 5,
                                piVar4[1] - *piVar4);
        if (-1 < iVar7) goto LAB_c056f91c;
      }
      up_write(*(int *)(*(int *)(((uint)aiStack_28 & 0xffffe000) + 0xc) + 0x178) + 0x38);
      uVar2 = 0xfffffffd;
      *(undefined4 *)(param_3 + 4) = 0;
    }
  }
  else {
    *(undefined4 *)(param_3 + 4) = 0;
    uVar2 = 0xfffffffd;
  }
  return uVar2;
}
