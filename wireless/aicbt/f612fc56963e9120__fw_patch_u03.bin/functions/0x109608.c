// 功能：为操作码 0xfd53 生成 16 字节能力应答，填写版本、0x200 大小及多组固定参数后提交。
// 名称：entry_00109608
// 地址：0x109608
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00109608(void)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,0xfd53,0x10);
  *puVar1 = 0;
  puVar1[1] = 5;
  puVar1[2] = 1;
  *(undefined2 *)(puVar1 + 4) = 0x200;
  puVar1[6] = 3;
  puVar1[7] = 1;
  puVar1[8] = 0xe;
  puVar1[9] = 1;
  *(undefined2 *)(puVar1 + 10) = 0x61;
  *(undefined2 *)(puVar1 + 0xc) = 10;
  puVar1[0xe] = 1;
  puVar1[0xf] = 0;
  func_0x000d3ca8();
  return 0;
}
