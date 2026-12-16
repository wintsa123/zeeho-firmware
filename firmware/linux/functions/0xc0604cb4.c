// 功能：匹配单个 HID 设备 ID：比较总线的 bus、group、vendor、product 与通配符，返回是否全部匹配。
// 名称：hid_match_one_id
// 地址：0xc0604cb4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool hid_match_one_id(int param_1,short *param_2)

{
  if ((*param_2 == -1) || (*(short *)(param_1 + 0x20) == *param_2)) {
    if ((param_2[1] != 0) && (*(short *)(param_1 + 0x22) != param_2[1])) {
      return false;
    }
    if ((*(int *)(param_2 + 2) == -1) || (*(int *)(param_2 + 2) == *(int *)(param_1 + 0x24))) {
      if (*(int *)(param_2 + 4) == -1) {
        return true;
      }
      return *(int *)(param_1 + 0x28) == *(int *)(param_2 + 4);
    }
  }
  return false;
}
