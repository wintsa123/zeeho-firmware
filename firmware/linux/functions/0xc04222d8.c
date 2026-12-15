// 功能：从资源树分配满足约束的区域：调用 __find_resource 查找并请求资源，必要时扩展或收缩，返回 0 或错误码。
// 名称：allocate_resource
// 地址：0xc04222d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int allocate_resource(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;

  uStack_48 = param_5;
  if (param_7 == 0) {
    param_7 = -0x3fbde6bf;
  }
  uStack_44 = param_6;
  uStack_3c = param_8;
  uStack_4c = param_4;
  iStack_40 = param_7;
  if (param_2[5] == 0) {
    iVar2 = __find_resource(param_1,0,param_2,param_3,&uStack_4c);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar3 = __request_resource(param_1,param_2);
    if (iVar3 != 0) {
      iVar2 = -0x10;
    }
    return iVar2;
  }
  uStack_38 = *param_2;
  uStack_34 = param_2[1];
  uStack_30 = param_2[2];
  uStack_2c = param_2[3];
  uStack_28 = param_2[4];
  uStack_24 = param_2[5];
  uStack_20 = param_2[6];
  uStack_1c = param_2[7];
  iVar2 = __find_resource(param_1,param_2,&uStack_38,param_3,&uStack_4c);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (((uStack_2c & 0x1f00) == (param_2[3] & 0x1f00)) && (-1 < (int)((uStack_2c | param_2[3]) << 2))
     ) {
    if (*param_2 < uStack_38) {
      if (param_2[7] != 0) {
        return -0x10;
      }
      uVar4 = param_2[1];
    }
    else {
      uVar4 = param_2[1];
      if (uVar4 <= uStack_34) goto LAB_c04223c0;
      if (param_2[7] != 0) {
        return -0x10;
      }
      if (uStack_38 < *param_2) goto LAB_c0422342;
    }
    if (uStack_34 <= uVar4) {
LAB_c04223c0:
      *param_2 = uStack_38;
      param_2[1] = uStack_34;
      return 0;
    }
  }
  else if (param_2[7] != 0) {
    return -0x10;
  }
LAB_c0422342:
  puVar6 = *(uint **)(param_2[5] + 0x1c);
  if (puVar6 != (uint *)0x0) {
    if (param_2 == puVar6) {
      puVar5 = (uint *)(param_2[5] + 0x1c);
    }
    else {
      do {
        puVar5 = puVar6;
        puVar6 = (uint *)puVar5[6];
        if (puVar6 == (uint *)0x0) goto LAB_c042235a;
      } while (param_2 != puVar6);
      puVar5 = puVar5 + 6;
    }
    *puVar5 = puVar6[6];
  }
LAB_c042235a:
  *param_2 = uStack_38;
  param_2[1] = uStack_34;
  param_2[2] = uStack_30;
  param_2[3] = uStack_2c;
  param_2[4] = uStack_28;
  param_2[5] = uStack_24;
  param_2[6] = uStack_20;
  param_2[7] = uStack_1c;
  iVar2 = __request_resource(param_1,param_2);
  if (iVar2 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04223e0);
    (*pcVar1)();
  }
  return 0;
}
