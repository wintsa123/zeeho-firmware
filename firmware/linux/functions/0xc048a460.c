// 功能：读取 valid_first_slab。
// 名称：get_valid_first_slab
// 地址：0xc048a460
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong get_valid_first_slab(uint *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  byte in_Q;

  puVar3 = param_2;
  if (param_2 == (uint *)0x0) {
    param_2 = (uint *)0x0;
  }
  else if (param_3 == 0) {
    if ((int)(param_2[5] << 0x1f) < 0) {
      puVar5 = (uint *)(param_2[5] - 1);
    }
    else {
      puVar5 = param_2;
    }
    puVar3 = (uint *)(*puVar5 << 0x19);
    if ((int)(*puVar5 << 0x19) < 0) {
      uVar2 = param_1[7];
      uVar4 = param_1[8];
      if (uVar4 < uVar2) {
        uVar8 = param_2[5];
        iVar6 = uVar8 << 0x1f;
        if (iVar6 < 0) {
          puVar3 = (uint *)(uVar8 - 1);
        }
        else {
          puVar3 = param_2;
        }
        disableIRQinterrupts();
        *puVar3 = *puVar3 & 0xffffffbf;
        return CONCAT44((uint)(byte)((iVar6 < 0) << 4 | (iVar6 == 0) << 3 | ((uVar8 & 2) != 0) << 2
                                     | SBORROW4(uVar2,uVar4) << 1 | in_Q) << 0x1b,param_2);
      }
      puVar5 = (uint *)param_2[6];
      puVar3 = (uint *)param_2[5];
      puVar7 = param_2 + 5;
      puVar3[1] = (uint)puVar5;
      *puVar5 = (uint)puVar3;
      param_2[5] = 0x100;
      param_2[6] = 0x200;
      if (param_2[3] == 0) {
        puVar3 = (uint *)param_1[5];
        param_1[5] = (uint)puVar7;
        param_2[5] = (uint)(param_1 + 4);
        param_2[6] = (uint)puVar3;
        *puVar3 = (uint)puVar7;
      }
      else {
        puVar5 = (uint *)param_1[1];
        param_1[1] = (uint)puVar7;
        param_2[5] = (uint)param_1;
        param_2[6] = (uint)puVar5;
        *puVar5 = (uint)puVar7;
      }
      for (puVar5 = (uint *)*param_1; param_1 != puVar5; puVar5 = (uint *)*puVar5) {
        puVar1 = puVar5 + -5;
        puVar3 = (uint *)*puVar5;
        puVar7 = puVar1;
        if ((int)puVar3 << 0x1f < 0) {
          puVar7 = (uint *)((int)puVar3 - 1);
        }
        if (-1 < (int)(*puVar7 << 0x19)) goto LAB_c048a4d6;
      }
      puVar5 = (uint *)param_1[4];
      while( true ) {
        if (param_1 + 4 == puVar5) {
          return ZEXT48(puVar3) << 0x20;
        }
        puVar1 = puVar5 + -5;
        puVar3 = (uint *)*puVar5;
        puVar7 = puVar1;
        if ((int)puVar3 << 0x1f < 0) {
          puVar7 = (uint *)((int)puVar3 - 1);
        }
        if (-1 < (int)(*puVar7 << 0x19)) break;
        puVar5 = (uint *)*puVar5;
      }
LAB_c048a4d6:
      return CONCAT44(puVar3,puVar1);
    }
  }
  return CONCAT44(puVar3,param_2);
}
