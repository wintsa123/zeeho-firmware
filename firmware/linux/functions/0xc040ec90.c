// 功能：ARM ptrace 请求分发：处理 PEEKUSR/POKEUSR、获取/设置 GPR、FPA、VFP、TLS 等寄存器与调试请求，其余转 ptrace_request
// 名称：arch_ptrace
// 地址：0xc040ec90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 arch_ptrace(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  void *__src;
  uint uStack_68;
  uint uStack_64;
  uint uStack_5c;
  uint auStack_58 [19];

  uStack_64 = param_4;
  switch(param_2) {
  case 3:
    if ((param_3 & 3) != 0) {
      return 0xfffffffb;
    }
    if (param_3 == 0x10000) {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x178) + 0x70);
    }
    else if (param_3 == 0x10004) {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x178) + 0x78);
    }
    else if (param_3 == 0x10008) {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x178) + 0x74);
    }
    else if (param_3 < 0x48) {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1fb0 + (param_3 & 0xfffffffc));
    }
    else {
      uVar1 = 0;
      if (0x127 < param_3) {
        return 0xfffffffb;
      }
    }
    uVar1 = __put_user_4(param_4,*(int *)(((uint)&uStack_68 & 0xffffe000) + 8) + -1,uVar1);
    return uVar1;
  default:
    uVar1 = ptrace_request();
    return uVar1;
  case 6:
    if (0x127 < param_3 || (param_3 & 3) != 0) {
      return 0xfffffffb;
    }
    if (param_3 < 0x48) {
      __src = (void *)(*(int *)(param_1 + 4) + 0x1fb0);
      uStack_5c = param_4;
      mmiocpy(auStack_58,__src,0x48);
      auStack_58[param_3 >> 2] = uStack_5c;
      if (((int)(auStack_58[0x10] << 0x18) < 0) ||
         (((auStack_58[0x10] & 0x1f) != 0x10 &&
          (((uint)((auStack_58[0x10] & 0x1f) == 0) & DAT_c080080c >> 3) == 0)))) {
        return 0xffffffea;
      }
      *(uint *)((int)__src + (param_3 >> 2) * 4) = uStack_5c;
    }
    return 0;
  case 0xc:
    uStack_68 = *(uint *)(((uint)&uStack_68 & 0xffffe000) + 8);
    if (param_4 < 0xffffffb8 && param_4 + 0x48 <= uStack_68) {
      uStack_68 = 0;
    }
    if (uStack_68 == 0) {
      uVar1 = gpr_get(param_1,&DAT_c06cf318,0,0x48);
      return uVar1;
    }
    break;
  case 0xd:
    uStack_68 = *(uint *)(((uint)&uStack_68 & 0xffffe000) + 8);
    if (param_4 < 0xffffffb8 && param_4 + 0x48 <= uStack_68) {
      uStack_68 = 0;
    }
    if (uStack_68 == 0) {
      uVar1 = gpr_set(param_1,&DAT_c06cf318,0,0x48);
      return uVar1;
    }
    break;
  case 0xe:
    uStack_68 = *(uint *)(((uint)&uStack_68 & 0xffffe000) + 8);
    if (param_4 < 0xffffff74 && param_4 + 0x8c <= uStack_68) {
      uStack_68 = 0;
    }
    if (uStack_68 == 0) {
      uVar1 = fpa_get(param_1,&DAT_c06cf33c,0,0x8c);
      return uVar1;
    }
    break;
  case 0xf:
    uStack_68 = *(uint *)(((uint)&uStack_68 & 0xffffe000) + 8);
    if (param_4 < 0xffffff74 && param_4 + 0x8c <= uStack_68) {
      uStack_68 = 0;
    }
    if (uStack_68 == 0) {
      uVar1 = fpa_set(param_1,&DAT_c06cf33c,0,0x8c);
      return uVar1;
    }
    break;
  case 0x16:
    uVar1 = __put_user_4(param_4,*(int *)(((uint)&uStack_68 & 0xffffe000) + 8) + -1,
                         *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c));
    return uVar1;
  case 0x17:
    *(uint *)(*(int *)(param_1 + 4) + 0x48) = param_4;
    return 0;
  case 0x1b:
    uStack_68 = *(uint *)(((uint)&uStack_68 & 0xffffe000) + 8);
    if (param_4 < 0xfffffefc && param_4 + 0x104 <= uStack_68) {
      uStack_68 = 0;
    }
    if (uStack_68 == 0) {
      uVar1 = vfp_get(param_1,&DAT_c06cf360,0,0x104);
      return uVar1;
    }
    break;
  case 0x1c:
    uStack_68 = *(uint *)(((uint)&uStack_68 & 0xffffe000) + 8);
    if (param_4 < 0xfffffefc && param_4 + 0x104 <= uStack_68) {
      uStack_68 = 0;
    }
    if (uStack_68 == 0) {
      uVar1 = vfp_set(param_1,&DAT_c06cf360,0,0x104);
      return uVar1;
    }
  }
  return 0xfffffff2;
}
