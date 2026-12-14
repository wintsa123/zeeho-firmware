// 功能：功能未能确认。比较 v1 与 1，调用 0x80107d30。
// 名称：FUN_80101d70
// 地址：0x80101d70
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80031d70。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80101d70(char param_1,char param_2,char param_3,undefined1 param_4)

{
  bool bVar1;

  if (param_1 == '\x01') {
    if ((param_2 == '\x01') && (param_3 == '\x01')) {
LAB_80031d9c:
      FUN_80107d30(param_4,1);
      return;
    }
    bVar1 = false;
  }
  else if (param_2 == '\x01') {
    bVar1 = true;
    if (param_3 != '\x01') goto LAB_80031d9c;
  }
  else {
    bVar1 = param_1 == '\0';
  }
  FUN_80107d04(param_4,bVar1);
  return;
}
