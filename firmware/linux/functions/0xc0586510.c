// 功能：按名称和类型查找平台设备资源：遍历 resource 数组，比较 flags&0x1f00 类型并 strcmp 资源名。
// 名称：platform_get_resource_byname
// 地址：0xc0586510
// 组件：Linux
// 反编译器：Ghidra 12.2

int platform_get_resource_byname(int param_1,uint param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x148);
  if (iVar4 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14c);
    iVar3 = 0;
    while( true ) {
      iVar3 = iVar3 + 1;
      if (((*(char **)(iVar2 + 8) != (char *)0x0) && (param_2 == (*(uint *)(iVar2 + 0xc) & 0x1f00)))
         && (iVar1 = strcmp(*(char **)(iVar2 + 8),param_3), iVar1 == 0)) break;
      iVar2 = iVar2 + 0x20;
      if (iVar4 == iVar3) {
        return 0;
      }
    }
  }
  return iVar2;
}
