// 功能：把内核 statfs 转成 32 位原生 statfs 结构并拷给用户：先检查 blocks/bfree/bavail/files/ffree 等 64 位计数及其高字能否放入 32 位、fsid 哨兵值是否合法，超范围返回 -EOVERFLOW(0xffffffb5)；校验用户缓冲可写后 arm_copy_to_user 拷贝 0x40 字节，拷贝出错返回 -EFAULT。
// 名称：do_statfs_native
// 地址：0xc04ae9c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_statfs_native(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];

  iStack_64 = param_1[1];
  iStack_40 = param_1[0xf];
  uStack_60 = param_1[2];
  uStack_5c = param_1[4];
  uStack_58 = param_1[6];
  if (((param_1[7] == 0 && (param_1[3] == 0 && param_1[5] == 0)) && -1 < iStack_64) &&
      -1 < iStack_40) {
    iStack_54 = param_1[8];
    if ((param_1[9] == -1 && iStack_54 == -1) || (param_1[9] == 0)) {
      iStack_70 = param_1[10];
      iStack_6c = param_1[0xb];
      if ((iStack_6c == -1 && iStack_70 == -1) || (iStack_6c == 0)) {
        uStack_68 = *param_1;
        uStack_44 = param_1[0xe];
        uStack_4c = param_1[0xc];
        uStack_48 = param_1[0xd];
        uStack_3c = param_1[0x10];
        iStack_50 = iStack_70;
        __memzero(auStack_38,0x10);
        uVar2 = *(uint *)(((uint)&iStack_70 & 0xffffe000) + 8);
        if (param_2 < 0xffffffc0 && param_2 + 0x40 <= uVar2) {
          uVar2 = 0;
        }
        if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(param_2,&uStack_68,0x40), iVar1 == 0)) {
          return 0;
        }
        return 0xfffffff2;
      }
    }
  }
  return 0xffffffb5;
}
