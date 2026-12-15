// 功能：DMA scatter-gather 映射：对每个 sg 项调用架构 map_page 操作，失败时回滚已映射项并返回 0
// 名称：arm_dma_map_sg
// 地址：0xc0412280
// 组件：Linux
// 反编译器：Ghidra 12.2

int arm_dma_map_sg(int param_1,uint *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;

  if (param_1 == 0) {
    puVar6 = &DAT_c0805024;
  }
  else {
    puVar6 = *(undefined4 **)(param_1 + 0xf0);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = &DAT_c0805024;
    }
  }
  if (0 < param_3) {
    iVar5 = 0;
    puVar3 = param_2;
    do {
      uVar1 = (*(code *)puVar6[4])(param_1,*puVar3 & 0xfffffffc,puVar3[1],puVar3[2],param_4,param_5)
      ;
      puVar3[3] = uVar1;
      if (((param_1 == 0) || (*(int *)(param_1 + 0xf0) == 0)) ||
         (pcVar4 = *(code **)(*(int *)(param_1 + 0xf0) + 0x38), pcVar4 == (code *)0x0)) {
        if (uVar1 == 0xffffffff) goto LAB_c0412318;
      }
      else {
        iVar2 = (*pcVar4)(param_1);
        if (iVar2 != 0) {
LAB_c0412318:
          iVar2 = 0;
          if (iVar5 != 0) {
            do {
              iVar2 = iVar2 + 1;
              (*(code *)puVar6[5])(param_1,param_2[3],param_2[2],param_4,param_5);
              param_2 = (uint *)sg_next(param_2);
            } while (iVar2 != iVar5);
          }
          return 0;
        }
      }
      iVar5 = iVar5 + 1;
      puVar3 = (uint *)sg_next(puVar3);
    } while (param_3 != iVar5);
  }
  return param_3;
}
