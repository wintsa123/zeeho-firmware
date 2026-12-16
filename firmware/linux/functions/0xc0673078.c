// 功能：通用 UDP 选项读取：按选项号返回 cork 标志、封装类型、NO_CHECK6 TX/RX、GSO 分段大小或 GRO 标志，先回写用户长度再把值拷贝到用户空间。
// 名称：udp_lib_getsockopt
// 地址：0xc0673078
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
udp_lib_getsockopt(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  uint extraout_r3;
  undefined1 auStack_20 [4];
  uint auStack_1c [2];

  iVar1 = __get_user_4(param_5,*(int *)(((uint)auStack_20 & 0xffffe000) + 8) + -1);
  if (iVar1 == 0) {
    uVar3 = extraout_r2;
    if (3 < extraout_r2) {
      uVar3 = 4;
    }
    if (param_3 == 100) {
      auStack_1c[0] = (uint)*(byte *)(param_1 + 0x268);
    }
    else if (param_3 < 0x65) {
      if (param_3 == 10) {
        auStack_1c[0] = (uint)*(ushort *)(param_1 + 0x26c);
      }
      else if (param_3 == 0xb) {
        auStack_1c[0] = (uint)*(ushort *)(param_1 + 0x26e);
      }
      else {
        if (param_3 != 1) {
          return 0xffffffa4;
        }
        auStack_1c[0] = *(uint *)(param_1 + 0x264);
      }
    }
    else if (param_3 == 0x65) {
      auStack_1c[0] = *(byte *)(param_1 + 0x269) & 1;
    }
    else {
      if (param_3 != 0x66) {
        return 0xffffffa4;
      }
      auStack_1c[0] = (*(byte *)(param_1 + 0x269) & 3) >> 1;
    }
    iVar1 = __put_user_4(param_5,*(int *)(((uint)auStack_20 & 0xffffe000) + 8) + -1,uVar3);
    if (iVar1 == 0) {
      uVar2 = *(uint *)(((uint)auStack_20 & 0xffffe000) + 8);
      if (!CARRY4(extraout_r3,uVar3) && extraout_r3 + uVar3 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar3 = arm_copy_to_user(extraout_r3,auStack_1c);
      }
      if (uVar3 == 0) {
        return 0;
      }
    }
  }
  return 0xfffffff2;
}
