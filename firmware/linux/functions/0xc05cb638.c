// 功能：按设备物理位置查找同一 hub 下的 peer 端口并调用 link_peers 建立关联，失败时记录告警。
// 名称：match_location
// 地址：0xc05cb638
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 match_location(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = usb_hub_to_struct_hub();
  if (((iVar1 != 0) &&
      (*(int *)(param_1 + 0x34) == *(int *)(*(int *)(**(int **)(param_2 + 8) + -0x3c) + 0x114))) &&
     (0 < *(int *)(param_1 + 0x26c))) {
    iVar3 = 1;
    piVar2 = (int *)(*(int *)(iVar1 + 0x114) + -4);
    do {
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + 1;
      if ((*piVar2 != 0) && (*(int *)(*piVar2 + 0x150) == *(int *)(param_2 + 0x150))) {
        iVar1 = link_peers(param_2);
        if (iVar1 == 0) {
          return 1;
        }
        link_peers_report_part_0();
        return 1;
      }
    } while (iVar3 <= *(int *)(param_1 + 0x26c));
  }
  return 0;
}
