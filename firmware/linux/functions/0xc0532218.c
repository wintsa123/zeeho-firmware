// 功能：从红黑树删除节点并重接子树，随后执行颜色修复
// 名称：rb_erase
// 地址：0xc0532218
// 组件：Linux
// 反编译器：Ghidra 12.2

void rb_erase(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;

  puVar5 = (uint *)param_1[1];
  puVar2 = (uint *)param_1[2];
  if (puVar2 == (uint *)0x0) {
    uVar7 = *param_1;
    puVar1 = (uint *)(uVar7 & 0xfffffffc);
    if (puVar1 == (uint *)0x0) {
      *param_2 = (uint)puVar5;
      if (puVar5 == (uint *)0x0) {
        return;
      }
    }
    else {
      if (param_1 == (uint *)puVar1[2]) {
        puVar1[2] = (uint)puVar5;
      }
      else {
        puVar1[1] = (uint)puVar5;
      }
      if (puVar5 == (uint *)0x0) goto joined_r0xc05322b8;
    }
    *puVar5 = uVar7;
    return;
  }
  if (puVar5 == (uint *)0x0) {
    uVar7 = *param_1;
    *puVar2 = uVar7;
    uVar7 = uVar7 & 0xfffffffc;
    if (uVar7 == 0) {
      *param_2 = (uint)puVar2;
      return;
    }
    if (param_1 == *(uint **)(uVar7 + 8)) {
      *(uint **)(uVar7 + 8) = puVar2;
    }
    else {
      *(uint **)(uVar7 + 4) = puVar2;
    }
    return;
  }
  puVar6 = (uint *)puVar5[2];
  puVar1 = puVar5;
  if ((uint *)puVar5[2] == (uint *)0x0) {
    puVar6 = (uint *)puVar5[1];
    puVar4 = puVar5;
  }
  else {
    while (puVar4 = puVar6, (uint *)puVar4[2] != (uint *)0x0) {
      puVar6 = (uint *)puVar4[2];
      puVar1 = puVar4;
    }
    puVar6 = (uint *)puVar4[1];
    puVar1[2] = (uint)puVar6;
    puVar4[1] = (uint)puVar5;
    *puVar5 = *puVar5 & 1 | (uint)puVar4;
    puVar2 = (uint *)param_1[2];
  }
  puVar4[2] = (uint)puVar2;
  *puVar2 = *puVar2 & 1 | (uint)puVar4;
  uVar3 = *param_1;
  uVar7 = uVar3 & 0xfffffffc;
  if (uVar7 == 0) {
    *param_2 = (uint)puVar4;
  }
  else if (param_1 == *(uint **)(uVar7 + 8)) {
    *(uint **)(uVar7 + 8) = puVar4;
  }
  else {
    *(uint **)(uVar7 + 4) = puVar4;
  }
  if (puVar6 != (uint *)0x0) {
    *puVar4 = uVar3;
    *puVar6 = (uint)puVar1 | 1;
    return;
  }
  uVar7 = *puVar4;
  *puVar4 = uVar3;
joined_r0xc05322b8:
  if ((int)(uVar7 << 0x1f) < 0) {
    puVar2 = (uint *)puVar1[1];
    if (puVar2 == (uint *)0x0) goto LAB_c053231e;
    while( true ) {
      if (-1 < (int)(*puVar2 << 0x1f)) {
        puVar5 = (uint *)puVar2[2];
        puVar1[1] = (uint)puVar5;
        puVar2[2] = (uint)puVar1;
        *puVar5 = (uint)puVar1 | 1;
        uVar7 = *puVar1;
        *puVar2 = uVar7;
        uVar7 = uVar7 & 0xfffffffc;
        *puVar1 = (uint)puVar2;
        if (uVar7 == 0) {
          *param_2 = (uint)puVar2;
          puVar2 = puVar5;
        }
        else if (puVar1 == *(uint **)(uVar7 + 8)) {
          *(uint **)(uVar7 + 8) = puVar2;
          puVar2 = puVar5;
        }
        else {
          *(uint **)(uVar7 + 4) = puVar2;
          puVar2 = puVar5;
        }
      }
      puVar5 = (uint *)puVar2[1];
      if ((puVar5 != (uint *)0x0) && (-1 < (int)(*puVar5 << 0x1f))) break;
      puVar6 = (uint *)puVar2[2];
      if ((puVar6 != (uint *)0x0) && (-1 < (int)(*puVar6 << 0x1f))) {
        puVar4 = (uint *)puVar6[1];
        puVar2[2] = (uint)puVar4;
        puVar6[1] = (uint)puVar2;
        puVar1[1] = (uint)puVar6;
        puVar5 = puVar2;
        if (puVar4 != (uint *)0x0) {
          *puVar4 = (uint)puVar2 | 1;
        }
        goto LAB_c05323a8;
      }
      *puVar2 = (uint)puVar1;
      uVar7 = *puVar1;
      puVar5 = puVar1;
      while( true ) {
        if (-1 < (int)(uVar7 << 0x1f)) {
          *puVar5 = uVar7 | 1;
          return;
        }
        puVar1 = (uint *)(uVar7 & 0xfffffffc);
        if (puVar1 == (uint *)0x0) {
          return;
        }
        puVar2 = (uint *)puVar1[1];
        if (puVar2 != puVar5) break;
LAB_c053231e:
        puVar5 = (uint *)puVar1[2];
        puVar2 = puVar5;
        if (-1 < (int)(*puVar5 << 0x1f)) {
          puVar2 = (uint *)puVar5[1];
          puVar1[2] = (uint)puVar2;
          puVar5[1] = (uint)puVar1;
          *puVar2 = (uint)puVar1 | 1;
          uVar7 = *puVar1;
          *puVar5 = uVar7;
          uVar7 = uVar7 & 0xfffffffc;
          *puVar1 = (uint)puVar5;
          if (uVar7 == 0) {
            *param_2 = (uint)puVar5;
          }
          else if (puVar1 == *(uint **)(uVar7 + 8)) {
            *(uint **)(uVar7 + 8) = puVar5;
          }
          else {
            *(uint **)(uVar7 + 4) = puVar5;
          }
        }
        puVar5 = (uint *)puVar2[2];
        if ((puVar5 != (uint *)0x0) && (-1 < (int)(*puVar5 << 0x1f))) {
          puVar6 = puVar2;
LAB_c05323ea:
          puVar2 = (uint *)puVar6[1];
          puVar1[2] = (uint)puVar2;
          puVar6[1] = (uint)puVar1;
          *puVar5 = (uint)puVar6 | 1;
          if (puVar2 != (uint *)0x0) {
            *puVar2 = *puVar2 & 1 | (uint)puVar1;
          }
          uVar7 = *puVar1;
          *puVar6 = uVar7;
          uVar7 = uVar7 & 0xfffffffc;
          *puVar1 = (uint)puVar6 | 1;
          if (uVar7 != 0) {
            if (puVar1 == *(uint **)(uVar7 + 8)) {
              *(uint **)(uVar7 + 8) = puVar6;
              return;
            }
            *(uint **)(uVar7 + 4) = puVar6;
            return;
          }
          goto LAB_c05323e0;
        }
        puVar6 = (uint *)puVar2[1];
        if ((puVar6 != (uint *)0x0) && (-1 < (int)(*puVar6 << 0x1f))) {
          puVar4 = (uint *)puVar6[2];
          puVar2[1] = (uint)puVar4;
          puVar6[2] = (uint)puVar2;
          puVar1[2] = (uint)puVar6;
          puVar5 = puVar2;
          if (puVar4 != (uint *)0x0) {
            *puVar4 = (uint)puVar2 | 1;
          }
          goto LAB_c05323ea;
        }
        *puVar2 = (uint)puVar1;
        uVar7 = *puVar1;
        puVar5 = puVar1;
      }
    }
    puVar6 = puVar2;
LAB_c05323a8:
    puVar2 = (uint *)puVar6[2];
    puVar1[1] = (uint)puVar2;
    puVar6[2] = (uint)puVar1;
    *puVar5 = (uint)puVar6 | 1;
    if (puVar2 != (uint *)0x0) {
      *puVar2 = *puVar2 & 1 | (uint)puVar1;
    }
    uVar7 = *puVar1;
    *puVar6 = uVar7;
    uVar7 = uVar7 & 0xfffffffc;
    *puVar1 = (uint)puVar6 | 1;
    if (uVar7 == 0) {
LAB_c05323e0:
      *param_2 = (uint)puVar6;
    }
    else if (puVar1 == *(uint **)(uVar7 + 8)) {
      *(uint **)(uVar7 + 8) = puVar6;
    }
    else {
      *(uint **)(uVar7 + 4) = puVar6;
    }
  }
  return;
}
