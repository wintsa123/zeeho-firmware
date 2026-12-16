// 功能：mprotect/pkey_mprotect 系统调用实现：校验 addr/len/prot 与 pkey 合法性，遍历 VMA 逐个 mprotect_fixup 修改保护，累计并返回错误码。
// 名称：do_mprotect_pkey
// 地址：0xc0480a10
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_mprotect_pkey(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint auStack_30 [3];
  uint *apuStack_24 [2];

  iVar7 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
  uVar5 = 0;
  if ((*(uint *)(iVar7 + 0x1ac) & 0x400000) != 0) {
    uVar5 = param_3 & 1;
  }
  if (((param_3 & 0x3000000) == 0x3000000) || ((param_1 & 0xfff) != 0)) {
    return -0x16;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar6 = (param_2 + 0xfffU & 0xfffff000) + param_1;
  if (uVar6 <= param_1) {
    return -0xc;
  }
  if ((param_3 & 0xfcfffff0) != 0) {
    return -0x16;
  }
  iVar7 = down_write_killable(*(int *)(iVar7 + 0x178) + 0x38);
  if (iVar7 != 0) {
    return -4;
  }
  if (1 < param_4 + 1U) {
LAB_c0480b4e:
    iVar7 = -0x16;
    goto LAB_c0480b24;
  }
  puVar2 = (uint *)find_vma(*(undefined4 *)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x178)
                            ,param_1);
  if (puVar2 != (uint *)0x0) {
    apuStack_24[0] = (uint *)puVar2[3];
    if ((int)(param_3 << 7) < 0) {
      param_1 = *puVar2;
      if (param_1 < uVar6) {
        uVar3 = puVar2[10];
        if (-1 < (int)(uVar3 << 0x17)) goto LAB_c0480b4e;
        goto LAB_c0480ab8;
      }
    }
    else if (*puVar2 <= param_1) {
      if ((int)(param_3 << 6) < 0) goto LAB_c0480b4e;
      uVar3 = puVar2[10];
      if (*puVar2 < param_1) {
        apuStack_24[0] = puVar2;
      }
LAB_c0480ab8:
      uVar1 = auStack_30[0];
      while( true ) {
        if ((uVar5 == 0) || (-1 < (int)(uVar3 << 0x19))) {
          uVar4 = param_3 & 0xfcffffff;
        }
        else {
          uVar4 = param_3 & 0xfcffffff | 4;
        }
        auStack_30[0] = uVar4 & 7 | uVar3 & 0xfffffff8;
        if ((auStack_30[0] & ~(uVar3 >> 4) & 7) != 0) {
          iVar7 = -0xd;
          auStack_30[0] = uVar1;
          goto LAB_c0480b24;
        }
        uVar3 = puVar2[1];
        if (uVar6 <= puVar2[1]) {
          uVar3 = uVar6;
        }
        iVar7 = mprotect_fixup(puVar2,apuStack_24,param_1);
        if (iVar7 != 0) goto LAB_c0480b24;
        param_1 = uVar3;
        if (uVar3 < apuStack_24[0][1]) {
          param_1 = apuStack_24[0][1];
        }
        if (uVar6 <= param_1) goto LAB_c0480b24;
        puVar2 = (uint *)apuStack_24[0][2];
        if ((puVar2 == (uint *)0x0) || (*puVar2 != param_1)) break;
        uVar3 = puVar2[10];
        uVar1 = auStack_30[0];
      }
    }
  }
  iVar7 = -0xc;
LAB_c0480b24:
  up_write(*(int *)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x178) + 0x38);
  return iVar7;
}
