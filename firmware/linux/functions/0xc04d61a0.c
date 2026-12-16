// 功能：获取短目录项：跳过前面的长文件名（LFN）项，读取并返回短目录项指针。
// 名称：fat_get_short_entry
// 地址：0xc04d61a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fat_get_short_entry(int param_1,uint *param_2,int *param_3,int *param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;

  piVar4 = param_4;
  do {
    if (((*param_3 == 0) || (*param_4 == 0)) ||
       (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 600) + 0x88) + -1 <=
        *param_4 - *(int *)(*param_3 + 0x1c) >> 5)) {
      iVar1 = fat__get_entry(param_1,param_2,param_3,param_4,piVar4);
      if (iVar1 < 0) {
        return 0xfffffffe;
      }
      pcVar2 = (char *)*param_4;
    }
    else {
      uVar3 = *param_2;
      *param_2 = uVar3 + 0x20;
      param_2[1] = param_2[1] + (uint)(0xffffffdf < uVar3);
      pcVar2 = (char *)(*param_4 + 0x20);
      *param_4 = (int)pcVar2;
    }
  } while ((*pcVar2 == '\0' || *pcVar2 == -0x1b) || ((pcVar2[0xb] & 8U) != 0));
  return (byte)pcVar2[0xb] & 8;
}
