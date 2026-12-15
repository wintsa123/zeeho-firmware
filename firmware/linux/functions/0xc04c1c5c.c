// 功能：把 posix_acl 序列化为 xattr 格式：所需大小=a_count*8+4；value 为空直接返回所需大小；size 不足返回 -ERANGE(0xffffffde)；写版本号 2；逐条写 e_tag(2 字节)、e_perm(2 字节)、e_id(4 字节，仅 NAMED_USER/NAMED_GROUP(2/8) 填条目 ID，其余填 -1)；返回实际大小
// 名称：posix_acl_to_xattr
// 地址：0xc04c1c5c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint posix_acl_to_xattr(undefined4 param_1,int param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = *(int *)(param_2 + 0xc) * 8 + 4;
  if (param_3 != (undefined4 *)0x0) {
    if (param_4 < uVar1) {
      return 0xffffffde;
    }
    *param_3 = 2;
    if (*(int *)(param_2 + 0xc) != 0) {
      param_3 = param_3 + 3;
      uVar3 = 0;
      iVar2 = param_2;
      do {
        *(undefined2 *)(param_3 + -2) = *(undefined2 *)(iVar2 + 0x10);
        *(undefined2 *)((int)param_3 + -6) = *(undefined2 *)(iVar2 + 0x12);
        if ((*(short *)(iVar2 + 0x10) == 2) || (*(short *)(iVar2 + 0x10) == 8)) {
          param_3[-1] = *(undefined4 *)(iVar2 + 0x14);
        }
        else {
          param_3[-1] = 0xffffffff;
        }
        uVar3 = uVar3 + 1;
        param_3 = param_3 + 2;
        iVar2 = iVar2 + 8;
      } while (uVar3 < *(uint *)(param_2 + 0xc));
      return uVar1;
    }
  }
  return uVar1;
}
