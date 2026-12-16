// 功能：按类型和序号读取平台设备资源：遍历 pdev->resource 数组，匹配 IORESOURCE 类型位（0x1f00）并按 index 定位，返回资源指针或 NULL。
// 名称：platform_get_resource
// 地址：0xc058642c
// 组件：Linux
// 反编译器：Ghidra 12.2

int platform_get_resource(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x148);
  if (iVar3 != 0) {
    iVar2 = 0;
    iVar1 = *(int *)(param_1 + 0x14c);
    do {
      while( true ) {
        iVar2 = iVar2 + 1;
        if (param_2 != (*(uint *)(iVar1 + 0xc) & 0x1f00)) break;
        if (param_3 == 0) {
          return iVar1;
        }
        param_3 = param_3 + -1;
        iVar1 = iVar1 + 0x20;
        if (iVar2 == iVar3) {
          return 0;
        }
      }
      iVar1 = iVar1 + 0x20;
    } while (iVar2 != iVar3);
  }
  return 0;
}
