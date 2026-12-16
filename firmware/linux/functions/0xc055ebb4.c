// 功能：Unicode 转 PC 控制台字符码：过滤控制字符和代理区等特殊码点，按 vc 字体的三级映射表查找 9 位字形码。
// 名称：conv_uni_to_pc
// 地址：0xc055ebb4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint conv_uni_to_pc(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;

  if ((int)param_2 < 0x10000) {
    if ((int)param_2 < 0x20) {
      return 0xffffffff;
    }
    bVar3 = 0xfefe < param_2;
    if (param_2 != 0xfeff) {
      bVar3 = 3 < param_2 - 0x200b;
    }
    if (!bVar3 || (param_2 == 0xfeff || param_2 - 0x200b == 4)) {
      return 0xfffffffe;
    }
    if ((param_2 & 0xfffffe00) == 0xf000) {
      return param_2 & 0x1ff;
    }
    if (**(int **)(param_1 + 500) == 0) {
      return 0xfffffffd;
    }
    iVar2 = *(int *)(**(int **)(param_1 + 500) + ((int)param_2 >> 0xb) * 4);
    if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + ((param_2 & 0x7ff) >> 6) * 4), iVar2 != 0)) {
      uVar1 = (uint)*(ushort *)(iVar2 + (param_2 & 0x3f) * 2);
      if (0x1ff < uVar1) {
        uVar1 = 0xfffffffc;
      }
      return uVar1;
    }
  }
  return 0xfffffffc;
}
