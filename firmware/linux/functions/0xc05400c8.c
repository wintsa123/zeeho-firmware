// 功能：把通用池内虚拟地址转换为物理地址：持锁遍历各 chunk，若地址落在其中则按偏移与 size 计算物理地址返回，未找到返回 -1。
// 名称：gen_pool_virt_to_phys
// 地址：0xc05400c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gen_pool_virt_to_phys(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;

  piVar2 = (int *)*param_1;
  while( true ) {
    if (param_1 == piVar2) {
      return -1;
    }
    uVar1 = piVar2[4];
    if (uVar1 <= param_2) break;
    piVar2 = (int *)*piVar2;
  }
  uVar3 = piVar2[5];
  do {
    if (param_2 <= uVar3) {
      return (piVar2[3] - uVar1) + param_2;
    }
    do {
      piVar2 = (int *)*piVar2;
      if (param_1 == piVar2) {
        return -1;
      }
      uVar1 = piVar2[4];
    } while (param_2 < uVar1);
    uVar3 = piVar2[5];
  } while( true );
}
