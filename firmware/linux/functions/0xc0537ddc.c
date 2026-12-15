// 功能：释放 scatterlist 表：清空链并释放分配的内存
// 名称：__sg_free_table
// 地址：0xc0537ddc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sg_free_table(uint *param_1,uint param_2,int param_3,code *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (*param_1 != 0) {
    uVar2 = param_1[2];
    if (uVar2 != 0) {
      uVar1 = *param_1;
      do {
        if (param_2 < uVar2) {
          uVar3 = *(uint *)(uVar1 + (param_2 + 0xfffffff) * 0x10);
          uVar2 = uVar2 + (1 - param_2);
          param_1[2] = uVar2;
          uVar3 = uVar3 & 0xfffffffc;
          if (param_3 == 0) {
            uVar2 = param_2;
            goto LAB_c0537e1e;
          }
        }
        else {
          param_1[2] = 0;
          if (param_3 != 0) break;
          uVar3 = 0;
LAB_c0537e1e:
          (*param_4)(uVar1,uVar2);
          uVar2 = param_1[2];
        }
        param_3 = 0;
        uVar1 = uVar3;
      } while (uVar2 != 0);
    }
    *param_1 = 0;
  }
  return;
}
