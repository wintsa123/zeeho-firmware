// 功能：读取 FLV 视频标签的帧类型和编解码编号，类型 2 解析画幅，类型 7 保存 AVC 配置及 NAL 长度字段宽度。
// 名称：FUN_ram_02e0652c
// 地址：0x2e0652c
// 组件：eCos
// 反编译器：Ghidra 12.2，结合静态指令复核

undefined4 FUN_ram_02e0652c(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  *(byte *)(param_1 + 0x292) = *param_2 >> 4;
  if ((uint)((*param_2 & 0xf) - 2) > 5) {
    return 0xffffffdb;
  }
  // 按 0x2e06558 的 6 个偏移限定跳转目标，重复项合并到同一分支。
  switch(*param_2 & 0xf) {
  case 2:
    // 0x2e05dbc 设置 FLV1 和画幅。
    uVar3 = FUN_ram_02e05dbc(param_1,param_2 + 1);
    break;
  case 7:
    // AVC 序列头从第 5 字节偏移处开始。
    *(undefined4 *)(param_1 + 0x1bc) = 0x63435641;
    if (param_2[1] == 0) {
      param_3 = param_3 + -5;
      iVar1 = FUN_ram_02d1b4fc(param_3);
      *(int *)(param_1 + 0x26c) = iVar1;
      if (iVar1 == 0) {
        return 0xffffffdb;
      }
      FUN_ram_02d10ba6(iVar1,param_2 + 5,param_3);
      *(int *)(param_1 + 0x270) = param_3;
      uVar2 = *(uint *)(param_1 + 0x26c) & 0xffffffe0;
      FUN_ram_02d1a22a(uVar2,(*(uint *)(param_1 + 0x26c) + 0x1f + param_3 & 0xffffffe0) - uVar2);
      *(byte *)(param_1 + 0x275) = (*(byte *)(*(int *)(param_1 + 0x26c) + 4) & 3) + 1;
      uVar3 = 0;
      break;
    }
  default:
    uVar3 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x4c);
  *(uint *)(param_1 + 0x4c) = uVar2 | 2;
  if ((**(byte **)(param_1 + 0x80) & 1) == 0) {
    uVar2 = uVar2 & 0xffffffdf | 2;
  }
  else {
    uVar2 = uVar2 | 0x22;
  }
  *(uint *)(param_1 + 0x4c) = uVar2;
  return uVar3;
}
