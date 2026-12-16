// 功能：判断新绑定请求是否与已有套接字冲突：遍历端口绑定桶，比较地址、设备绑定、SO_REUSEADDR/SO_REUSEPORT 与 UID 规则。
// 名称：inet_csk_bind_conflict
// 地址：0xc065a6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_csk_bind_conflict(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  bVar1 = *(byte *)(param_1 + 0x13);
  iVar3 = sock_i_uid();
  if ((*(int *)(param_2 + 0x14) != 0) && (iVar6 = *(int *)(param_2 + 0x14) + -0x18, iVar6 != 0)) {
    do {
      if (param_1 != iVar6) {
        bVar2 = *(byte *)(iVar6 + 0x13);
        if ((-1 < (int)((uint)bVar2 << 0x1a)) &&
           ((*(int *)(param_1 + 0x14) == 0 ||
            (*(int *)(param_1 + 0x14) == *(int *)(iVar6 + 0x14) || *(int *)(iVar6 + 0x14) == 0)))) {
          if (((bVar1 & 0xf) == 0) || (((bVar2 & 0xf) == 0 || (*(char *)(iVar6 + 0x12) == '\n')))) {
            if (((-1 < (int)((uint)bVar1 << 0x1b)) ||
                ((-1 < (int)((uint)bVar2 << 0x1b) || (*(int *)(param_1 + 0x1bc) != 0)))) ||
               ((*(char *)(iVar6 + 0x12) != '\x06' && (iVar4 = sock_i_uid(iVar6), iVar3 != iVar4))))
            {
              if (*(int *)(iVar6 + 4) == 0) {
                return 1;
              }
              if (*(int *)(iVar6 + 4) == *(int *)(param_1 + 4) || *(int *)(param_1 + 4) == 0) {
                return 1;
              }
            }
            if ((bVar1 & 0xf) == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = (param_3 ^ 1) & 1;
            }
            if ((uVar5 != 0) && ((*(byte *)(iVar6 + 0x13) & 0xf) != 0)) goto LAB_c065a744;
          }
          else if (param_3 == 0) {
LAB_c065a744:
            if ((*(char *)(iVar6 + 0x12) != '\n') &&
               ((*(int *)(iVar6 + 4) == 0 ||
                (*(int *)(param_1 + 4) == 0 || *(int *)(iVar6 + 4) == *(int *)(param_1 + 4))))) {
              return 1;
            }
          }
        }
      }
    } while ((*(int *)(iVar6 + 0x18) != 0) && (iVar6 = *(int *)(iVar6 + 0x18) + -0x18, iVar6 != 0));
  }
  return 0;
}
