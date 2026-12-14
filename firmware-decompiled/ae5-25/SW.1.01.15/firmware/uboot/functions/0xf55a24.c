// 功能：实现 thunk_FUN_00f5583c：处理相关业务逻辑；操作全局量 LAB_00f55984、LAB_00f559ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：thunk_FUN_00f5583c
// 地址：0xf55a24
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int thunk_FUN_00f5583c(uint *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = *param_1;
  if ((uVar6 == 1) && (param_1[3] == 0)) {
    param_1[2] = param_2;
    param_1[3] = param_3;
    iVar3 = 0;
  }
  else {
    uVar2 = 0;
    puVar1 = param_1;
    while (uVar2 != uVar6) {
      uVar5 = puVar1[2];
      uVar4 = puVar1[3];
      if (uVar4 == param_3 && uVar5 == param_2) goto LAB_00f55984;
      if (uVar5 == param_2 + param_3) {
        param_1[uVar2 * 2 + 2] = (param_2 + param_3) - param_3;
        param_1[uVar2 * 2 + 3] = param_1[uVar2 * 2 + 3] + param_3;
LAB_00f559ac:
        iVar3 = 1;
        goto LAB_00f558c8;
      }
      puVar1 = puVar1 + 2;
      if (param_2 == uVar4 + uVar5) {
        param_1[(uVar2 + 1) * 2 + 1] = uVar4 + param_3;
        goto LAB_00f559ac;
      }
      uVar2 = uVar2 + 1;
    }
    iVar3 = 0;
LAB_00f558c8:
    uVar4 = uVar6 - 1;
    if (uVar2 < uVar4) {
      uVar5 = uVar2 + 1;
      if ((param_1[uVar5 * 2 + 2] == param_1[uVar2 * 2 + 3] + param_1[uVar2 * 2 + 2]) ||
         (param_1[uVar2 * 2 + 2] == param_1[uVar5 * 2 + 3] + param_1[uVar5 * 2 + 2])) {
        param_1[uVar2 * 2 + 3] = param_1[uVar2 * 2 + 3] + param_1[uVar5 * 2 + 3];
        puVar1 = param_1 + (uVar2 + 3) * 2;
        for (; uVar5 < uVar4; uVar5 = uVar5 + 1) {
          puVar1[-2] = *puVar1;
          puVar1[-1] = puVar1[1];
          puVar1 = puVar1 + 2;
        }
        *param_1 = uVar4;
        return iVar3 + 1;
      }
    }
    if (iVar3 == 0) {
      if (uVar6 < 8) {
        puVar1 = param_1 + (uVar6 + 1) * 2;
        for (; uVar4 != 0xffffffff; uVar4 = uVar4 - 1) {
          uVar2 = puVar1[-2];
          if (uVar2 <= param_2) {
            param_1[(uVar4 + 1) * 2 + 2] = param_2;
            param_1[(uVar4 + 1) * 2 + 3] = param_3;
            break;
          }
          *puVar1 = uVar2;
          puVar1[1] = puVar1[-1];
          puVar1 = puVar1 + -2;
        }
        *param_1 = uVar6 + 1;
        if (param_2 < param_1[2]) {
          param_1[2] = param_2;
          param_1[3] = param_3;
        }
LAB_00f55984:
        iVar3 = 0;
      }
      else {
        iVar3 = -1;
      }
    }
    else {
      iVar3 = 1;
    }
  }
  return iVar3;
}
