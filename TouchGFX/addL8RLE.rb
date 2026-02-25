target_line = '"IsEnabled": false'

replacement_block = <<~JSON.chomp
        "Features": [
          {
            "Id": "L8Compression",
            "Features": [
              {
                "Id": "RLE",
                "IsEnabled": true
              }
            ]
          }
        ]

JSON

updated_files = []

Dir.glob('*.touchgfx').each do |file_path|
  lines = File.readlines(file_path)
  if lines.any? { |line| line.strip == target_line }
    updated_lines = lines.map do |line|
      if line.strip == target_line
        indent = line[/^\s*/]
        replacement_block.lines.map { |l| indent + l }.join
      else
        line
      end
    end
    File.open(file_path, 'w') { |f| f.write(updated_lines.join) }
    updated_files << file_path
    puts "Updated: #{file_path}"
  end
end

if updated_files.empty?
  puts "No .touchgfx files with the target line were found in the current directory."
else
  puts "\nSummary: #{updated_files.size} file(s) updated."
end
