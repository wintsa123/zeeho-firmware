// 功能：选择接口源地址：先扫描指定设备的 ifa_list，优先选与目的同子网、scope 不超过参数且未作废的地址；否则遍历全局设备列表返回合适地址，失败返回 0。
// 名称：inet_select_addr
// 地址：0xc06778e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_select_addr(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  if (*(int *)(param_1 + 0x1bc) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x1bc) + 0xc);
    iVar1 = 0;
    if (iVar2 != 0) {
      do {
        if (*(int *)(iVar2 + 0x2c) << 0x1f < 0) break;
        if ((int)(uint)*(byte *)(iVar2 + 0x28) <= param_3) {
          if ((param_2 == 0) ||
             (((*(uint *)(iVar2 + 0x1c) ^ param_2) & *(uint *)(iVar2 + 0x20)) == 0)) {
            if (*(int *)(iVar2 + 0x18) != 0) {
              return *(int *)(iVar2 + 0x18);
            }
            goto LAB_c067791a;
          }
          if (iVar1 == 0) {
            iVar1 = *(int *)(iVar2 + 0x18);
          }
        }
        iVar2 = *(int *)(iVar2 + 8);
      } while (iVar2 != 0);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
LAB_c067791a:
  puVar3 = DAT_c082e368;
  if ((undefined4 **)DAT_c082e368 != &DAT_c082e368) {
    do {
      if (puVar3[0x62] != 0) {
        for (iVar1 = *(int *)(puVar3[0x62] + 0xc);
            (iVar1 != 0 && (-1 < *(int *)(iVar1 + 0x2c) << 0x1f)); iVar1 = *(int *)(iVar1 + 8)) {
          if ((*(byte *)(iVar1 + 0x28) != 0xfd) && ((int)(uint)*(byte *)(iVar1 + 0x28) <= param_3))
          {
            return *(int *)(iVar1 + 0x18);
          }
        }
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_c082e368);
  }
  return 0;
}
